// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from arm_tcp_bridge_interfaces:action/ExecuteCommand.idl
// generated code does not contain a copyright notice

#ifndef ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_HPP_
#define ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal __attribute__((deprecated))
#else
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal __declspec(deprecated)
#endif

namespace arm_tcp_bridge_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteCommand_Goal_
{
  using Type = ExecuteCommand_Goal_<ContainerAllocator>;

  explicit ExecuteCommand_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = "";
    }
  }

  explicit ExecuteCommand_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : command(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = "";
    }
  }

  // field types and members
  using _command_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _command_type command;

  // setters for named parameter idiom
  Type & set__command(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->command = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteCommand_Goal_ & other) const
  {
    if (this->command != other.command) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteCommand_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteCommand_Goal_

// alias to use template instance with default allocator
using ExecuteCommand_Goal =
  arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces


#ifndef _WIN32
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Result __attribute__((deprecated))
#else
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Result __declspec(deprecated)
#endif

namespace arm_tcp_bridge_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteCommand_Result_
{
  using Type = ExecuteCommand_Result_<ContainerAllocator>;

  explicit ExecuteCommand_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit ExecuteCommand_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Result
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Result
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteCommand_Result_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteCommand_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteCommand_Result_

// alias to use template instance with default allocator
using ExecuteCommand_Result =
  arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces


#ifndef _WIN32
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback __declspec(deprecated)
#endif

namespace arm_tcp_bridge_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteCommand_Feedback_
{
  using Type = ExecuteCommand_Feedback_<ContainerAllocator>;

  explicit ExecuteCommand_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = "";
    }
  }

  explicit ExecuteCommand_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->state = "";
    }
  }

  // field types and members
  using _state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _state_type state;

  // setters for named parameter idiom
  Type & set__state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->state = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteCommand_Feedback_ & other) const
  {
    if (this->state != other.state) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteCommand_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteCommand_Feedback_

// alias to use template instance with default allocator
using ExecuteCommand_Feedback =
  arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request __declspec(deprecated)
#endif

namespace arm_tcp_bridge_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteCommand_SendGoal_Request_
{
  using Type = ExecuteCommand_SendGoal_Request_<ContainerAllocator>;

  explicit ExecuteCommand_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit ExecuteCommand_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteCommand_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteCommand_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteCommand_SendGoal_Request_

// alias to use template instance with default allocator
using ExecuteCommand_SendGoal_Request =
  arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response __declspec(deprecated)
#endif

namespace arm_tcp_bridge_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteCommand_SendGoal_Response_
{
  using Type = ExecuteCommand_SendGoal_Response_<ContainerAllocator>;

  explicit ExecuteCommand_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit ExecuteCommand_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteCommand_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteCommand_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteCommand_SendGoal_Response_

// alias to use template instance with default allocator
using ExecuteCommand_SendGoal_Response =
  arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace arm_tcp_bridge_interfaces
{

namespace action
{

struct ExecuteCommand_SendGoal
{
  using Request = arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request;
  using Response = arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response;
};

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request __declspec(deprecated)
#endif

namespace arm_tcp_bridge_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteCommand_GetResult_Request_
{
  using Type = ExecuteCommand_GetResult_Request_<ContainerAllocator>;

  explicit ExecuteCommand_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit ExecuteCommand_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteCommand_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteCommand_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteCommand_GetResult_Request_

// alias to use template instance with default allocator
using ExecuteCommand_GetResult_Request =
  arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response __declspec(deprecated)
#endif

namespace arm_tcp_bridge_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteCommand_GetResult_Response_
{
  using Type = ExecuteCommand_GetResult_Response_<ContainerAllocator>;

  explicit ExecuteCommand_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit ExecuteCommand_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteCommand_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteCommand_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteCommand_GetResult_Response_

// alias to use template instance with default allocator
using ExecuteCommand_GetResult_Response =
  arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace arm_tcp_bridge_interfaces
{

namespace action
{

struct ExecuteCommand_GetResult
{
  using Request = arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request;
  using Response = arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response;
};

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage __declspec(deprecated)
#endif

namespace arm_tcp_bridge_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteCommand_FeedbackMessage_
{
  using Type = ExecuteCommand_FeedbackMessage_<ContainerAllocator>;

  explicit ExecuteCommand_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit ExecuteCommand_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage
    std::shared_ptr<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteCommand_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteCommand_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteCommand_FeedbackMessage_

// alias to use template instance with default allocator
using ExecuteCommand_FeedbackMessage =
  arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

struct ExecuteCommand
{
  /// The goal message defined in the action definition.
  using Goal = arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal;
  /// The result message defined in the action definition.
  using Result = arm_tcp_bridge_interfaces::action::ExecuteCommand_Result;
  /// The feedback message defined in the action definition.
  using Feedback = arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct ExecuteCommand ExecuteCommand;

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

#endif  // ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_HPP_
