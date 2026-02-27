
# tcp_client.py
import socket
import threading
import time
from typing import Optional

# DELIM = b"\x08"  # \010
DELIM = b"\n"   # 改这里，用 \n 作为分隔符


class TcpClient:
    def __init__(
        self,
        host: str,
        port: int,
        connect_timeout_s: float = 3.0,
        io_timeout_s: float = 0.5,
        recv_max_bytes: int = 4096,
        keepalive: bool = True,
    ):
        self.host = host
        self.port = port
        self.connect_timeout_s = connect_timeout_s
        self.io_timeout_s = io_timeout_s
        self.recv_max_bytes = recv_max_bytes
        self.keepalive = keepalive

        self._sock: Optional[socket.socket] = None
        self._rx_buf = bytearray()
        self._lock = threading.Lock()

    def close(self) -> None:
        with self._lock:
            s = self._sock
            self._sock = None
            self._rx_buf.clear()

        if s is not None:
            try:
                s.shutdown(socket.SHUT_RDWR)
            except Exception:
                pass
            try:
                s.close()
            except Exception:
                pass

    def connect(self) -> None:
        # Close existing connection first (without holding lock while doing socket ops)
        self.close()

        s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        s.settimeout(self.connect_timeout_s)
        try:
            s.connect((self.host, self.port))
        except Exception as e:
            try:
                s.close()
            except Exception:
                pass
            raise RuntimeError(f"TCP connect failed to {self.host}:{self.port}: {e}")

        s.settimeout(self.io_timeout_s)

        s.setsockopt(socket.IPPROTO_TCP, socket.TCP_NODELAY, 1) 

        if self.keepalive:
            try:
                s.setsockopt(socket.SOL_SOCKET, socket.SO_KEEPALIVE, 1)
            except Exception:
                pass

        with self._lock:
            self._sock = s
            self._rx_buf.clear()

    def ensure_connected(self, max_attempts: int = 10, backoff_s: float = 0.5) -> None:
        last_err = None
        for i in range(max_attempts):
            try:
                self.connect()
                return
            except Exception as e:
                last_err = e
                time.sleep(backoff_s * (i + 1))
        raise RuntimeError(f"Failed to connect after {max_attempts} attempts: {last_err}")

    def send_msg(self, msg: str) -> None:
        # data = msg.encode("utf-8") + DELIM
        # data = msg.encode("utf-8")
        # if not data.endswith(DELIM):
        #     data += DELIM
        data = msg.encode("utf-8", errors="strict")
        if not data.endswith(DELIM):
            data += DELIM
        # data += b"\n" 
        
        print("TX bytes:", data, flush=True)

        with self._lock:
            if self._sock is None:
                raise RuntimeError("TCP not connected")
            sock = self._sock

        try:
            sock.sendall(data)
        except Exception as e:
            raise RuntimeError(f"TCP send failed: {e}")

    def recv_msg(self) -> str:
        """
        Receive one delimiter-terminated message.
        IMPORTANT: this implementation allows close() to interrupt a blocking recv()
        because the socket recv() occurs *outside* the internal lock.
        """
        print("### recv_msg CALLED file:", __file__, flush=True)
        while True:
            # 1) Check buffer and grab socket reference under lock
            with self._lock:
                if self._sock is None:
                    raise RuntimeError("TCP not connected")

                idx = self._rx_buf.find(DELIM)
                if idx != -1:
                    raw = bytes(self._rx_buf[:idx])
                    del self._rx_buf[: idx + 1]
                    return raw.decode("utf-8", errors="replace")

                sock = self._sock

            # 2) Blocking recv outside lock, so close() can shutdown/close concurrently
            try:
                chunk = sock.recv(self.recv_max_bytes)
                print("RX chunk:", chunk, flush=True)
            except socket.timeout:
                print("RX timeout", flush=True)
                raise RuntimeError("TCP recv timeout")
            except OSError as e:
                # Common when close()/shutdown interrupts recv
                raise RuntimeError(f"TCP recv failed: {e}")
            except Exception as e:
                raise RuntimeError(f"TCP recv failed: {e}")

            if not chunk:
                raise RuntimeError("TCP connection closed by peer")

            # 3) Append chunk under lock
            with self._lock:
                if self._sock is None:
                    raise RuntimeError("TCP not connected")
                self._rx_buf.extend(chunk)