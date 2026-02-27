# action_server.py
import threading
import time

import rclpy
from rclpy.node import Node
from rclpy.action import ActionServer, CancelResponse, GoalResponse

from arm_tcp_bridge.tcp_client import TcpClient
from arm_tcp_bridge_interfaces.action import ExecuteCommand  # auto-generated

FINAL_OK = "Movement finished"
FINAL_UNAVAILABLE = "Movement unavailable"
FINAL_ERROR = "ERROR"


class ArmExecuteActionServer(Node):
    def __init__(self):
        super().__init__("arm_execute_action_server")

        self.declare_parameter("robot_ip", "130.149.138.38")
        self.declare_parameter("cmd_port", 8000)

        self.declare_parameter("connect_attempts", 10)
        self.declare_parameter("connect_backoff_s", 0.5)

        self.declare_parameter("handshake_timeout_s", 3.0)
        self.declare_parameter("final_timeout_s", 120.0)
        self.declare_parameter("strict_echo_check", True)

        # Important for fast cancel responsiveness:
        # Keep IO timeout small so recv loops quickly even without close().
        self.declare_parameter("io_timeout_s", 0.5)

        ip = self.get_parameter("robot_ip").value
        cmd_port = int(self.get_parameter("cmd_port").value)
        io_timeout_s = float(self.get_parameter("io_timeout_s").value)

        self._cmd_client = TcpClient(
            ip,
            cmd_port,
            connect_timeout_s=3.0,
            io_timeout_s=io_timeout_s,
        )

        self._busy_lock = threading.Lock()
        self._busy = False

        self._action_server = ActionServer(
            self,
            ExecuteCommand,
            "arm/execute",
            execute_callback=self.execute_callback,
            goal_callback=self.goal_callback,
            cancel_callback=self.cancel_callback,
        )

        self.get_logger().info("Arm Execute Action Server started (no STOP).")

    def goal_callback(self, goal_request: ExecuteCommand.Goal) -> GoalResponse:
        cmd = goal_request.command.strip()
        if not cmd:
            return GoalResponse.REJECT

        with self._busy_lock:
            if self._busy:
                self.get_logger().warn("Rejecting goal: busy")
                return GoalResponse.REJECT
            self._busy = True

        return GoalResponse.ACCEPT

    def cancel_callback(self, goal_handle) -> CancelResponse:
        # We accept cancel requests. Actual stopping of robot is NOT supported.
        return CancelResponse.ACCEPT

    def _set_not_busy(self) -> None:
        with self._busy_lock:
            self._busy = False

    def _ensure_cmd_connection(self) -> None:
        attempts = int(self.get_parameter("connect_attempts").value)
        backoff = float(self.get_parameter("connect_backoff_s").value)
        self._cmd_client.ensure_connected(max_attempts=attempts, backoff_s=backoff)

    def execute_callback(self, goal_handle):
        feedback = ExecuteCommand.Feedback()
        result = ExecuteCommand.Result()

        cmd = goal_handle.request.command.strip()
        strict_echo = bool(self.get_parameter("strict_echo_check").value)
        handshake_timeout = float(self.get_parameter("handshake_timeout_s").value)
        final_timeout = float(self.get_parameter("final_timeout_s").value)

        try:
            feedback.state = "connecting_cmd_port"
            goal_handle.publish_feedback(feedback)
            self._ensure_cmd_connection()

            if goal_handle.is_cancel_requested:
                return self._handle_cancel(goal_handle, result)

            # 1) send command on 8000
            feedback.state = f"sending_command: {cmd}"
            goal_handle.publish_feedback(feedback)
            self._cmd_client.send_msg(cmd)

            # 2) wait echo
            feedback.state = "waiting_echo"
            goal_handle.publish_feedback(feedback)
            echo = self._recv_with_deadline(self._cmd_client, handshake_timeout, goal_handle)

            if goal_handle.is_cancel_requested:
                return self._handle_cancel(goal_handle, result)

            if strict_echo and echo != cmd:
                goal_handle.abort()
                result.success = False
                result.message = f"Echo mismatch (expected '{cmd}', got '{echo}')"
                return result

            # 3) send start
            feedback.state = "sending_start"
            goal_handle.publish_feedback(feedback)
            self._cmd_client.send_msg("start")

            # 4) wait final
            feedback.state = "waiting_final"
            goal_handle.publish_feedback(feedback)
            final_msg = self._recv_with_deadline(self._cmd_client, final_timeout, goal_handle)

            if goal_handle.is_cancel_requested:
                return self._handle_cancel(goal_handle, result)

            if final_msg == FINAL_OK:
                goal_handle.succeed()
                result.success = True
                result.message = FINAL_OK
                return result

            if final_msg == FINAL_UNAVAILABLE:
                goal_handle.succeed()
                result.success = False
                result.message = FINAL_UNAVAILABLE
                return result

            if final_msg == FINAL_ERROR:
                goal_handle.abort()
                result.success = False
                result.message = FINAL_ERROR
                return result

            goal_handle.abort()
            result.success = False
            result.message = f"Unknown final response: '{final_msg}'"
            return result

        except Exception as e:
            self.get_logger().error(f"Execute failed: {e}")
            try:
                self._cmd_client.close()
            except Exception:
                pass
            goal_handle.abort()
            result.success = False
            result.message = f"Exception: {e}"
            return result

        finally:
            self._set_not_busy()

    def _recv_with_deadline(self, client: TcpClient, timeout_s: float, goal_handle) -> str:
        deadline = time.time() + timeout_s
        while True:
            if goal_handle.is_cancel_requested:
                return ""
            remaining = deadline - time.time()
            if remaining <= 0:
                raise RuntimeError("Timeout waiting for robot response")

            try:
                return client.recv_msg()
            except RuntimeError as e:
                # recv_msg uses socket timeout; continue polling until our deadline
                if "timeout" in str(e).lower():
                    continue
                raise

    def _handle_cancel(self, goal_handle, result: ExecuteCommand.Result):
        fb = ExecuteCommand.Feedback()
        fb.state = "cancel_requested: no_stop_supported (closing_cmd_socket)"
        goal_handle.publish_feedback(fb)

        # Best-effort: closing socket should immediately interrupt any blocking recv_msg()
        try:
            self._cmd_client.close()
        except Exception:
            pass

        goal_handle.canceled()
        result.success = False
        result.message = "Canceled (robot stop is disabled)"
        return result


def main():
    rclpy.init()
    node = ArmExecuteActionServer()
    executor = rclpy.executors.MultiThreadedExecutor()
    executor.add_node(node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        pass
    finally:
        try:
            node._cmd_client.close()
        except Exception:
            pass
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()