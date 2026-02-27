// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from arm_tcp_bridge_interfaces:action/ExecuteCommand.idl
// generated code does not contain a copyright notice

#ifndef ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__BUILDER_HPP_
#define ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteCommand_Goal_command
{
public:
  Init_ExecuteCommand_Goal_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal command(::arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal::_command_type arg)
  {
    msg_.command = std::move(arg);
    return std::move(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal>()
{
  return arm_tcp_bridge_interfaces::action::builder::Init_ExecuteCommand_Goal_command();
}

}  // namespace arm_tcp_bridge_interfaces


namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteCommand_Result_message
{
public:
  explicit Init_ExecuteCommand_Result_message(::arm_tcp_bridge_interfaces::action::ExecuteCommand_Result & msg)
  : msg_(msg)
  {}
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_Result message(::arm_tcp_bridge_interfaces::action::ExecuteCommand_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_Result msg_;
};

class Init_ExecuteCommand_Result_success
{
public:
  Init_ExecuteCommand_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteCommand_Result_message success(::arm_tcp_bridge_interfaces::action::ExecuteCommand_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ExecuteCommand_Result_message(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::arm_tcp_bridge_interfaces::action::ExecuteCommand_Result>()
{
  return arm_tcp_bridge_interfaces::action::builder::Init_ExecuteCommand_Result_success();
}

}  // namespace arm_tcp_bridge_interfaces


namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteCommand_Feedback_state
{
public:
  Init_ExecuteCommand_Feedback_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback state(::arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback>()
{
  return arm_tcp_bridge_interfaces::action::builder::Init_ExecuteCommand_Feedback_state();
}

}  // namespace arm_tcp_bridge_interfaces


namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteCommand_SendGoal_Request_goal
{
public:
  explicit Init_ExecuteCommand_SendGoal_Request_goal(::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request goal(::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request msg_;
};

class Init_ExecuteCommand_SendGoal_Request_goal_id
{
public:
  Init_ExecuteCommand_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteCommand_SendGoal_Request_goal goal_id(::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ExecuteCommand_SendGoal_Request_goal(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request>()
{
  return arm_tcp_bridge_interfaces::action::builder::Init_ExecuteCommand_SendGoal_Request_goal_id();
}

}  // namespace arm_tcp_bridge_interfaces


namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteCommand_SendGoal_Response_stamp
{
public:
  explicit Init_ExecuteCommand_SendGoal_Response_stamp(::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response stamp(::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response msg_;
};

class Init_ExecuteCommand_SendGoal_Response_accepted
{
public:
  Init_ExecuteCommand_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteCommand_SendGoal_Response_stamp accepted(::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_ExecuteCommand_SendGoal_Response_stamp(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response>()
{
  return arm_tcp_bridge_interfaces::action::builder::Init_ExecuteCommand_SendGoal_Response_accepted();
}

}  // namespace arm_tcp_bridge_interfaces


namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteCommand_GetResult_Request_goal_id
{
public:
  Init_ExecuteCommand_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request goal_id(::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request>()
{
  return arm_tcp_bridge_interfaces::action::builder::Init_ExecuteCommand_GetResult_Request_goal_id();
}

}  // namespace arm_tcp_bridge_interfaces


namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteCommand_GetResult_Response_result
{
public:
  explicit Init_ExecuteCommand_GetResult_Response_result(::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response result(::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response msg_;
};

class Init_ExecuteCommand_GetResult_Response_status
{
public:
  Init_ExecuteCommand_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteCommand_GetResult_Response_result status(::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ExecuteCommand_GetResult_Response_result(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response>()
{
  return arm_tcp_bridge_interfaces::action::builder::Init_ExecuteCommand_GetResult_Response_status();
}

}  // namespace arm_tcp_bridge_interfaces


namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace builder
{

class Init_ExecuteCommand_FeedbackMessage_feedback
{
public:
  explicit Init_ExecuteCommand_FeedbackMessage_feedback(::arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage feedback(::arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage msg_;
};

class Init_ExecuteCommand_FeedbackMessage_goal_id
{
public:
  Init_ExecuteCommand_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteCommand_FeedbackMessage_feedback goal_id(::arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ExecuteCommand_FeedbackMessage_feedback(msg_);
  }

private:
  ::arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage>()
{
  return arm_tcp_bridge_interfaces::action::builder::Init_ExecuteCommand_FeedbackMessage_goal_id();
}

}  // namespace arm_tcp_bridge_interfaces

#endif  // ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__BUILDER_HPP_
