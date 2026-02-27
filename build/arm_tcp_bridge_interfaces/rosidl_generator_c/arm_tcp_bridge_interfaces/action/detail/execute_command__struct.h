// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from arm_tcp_bridge_interfaces:action/ExecuteCommand.idl
// generated code does not contain a copyright notice

#ifndef ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_H_
#define ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'command'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/ExecuteCommand in the package arm_tcp_bridge_interfaces.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal
{
  rosidl_runtime_c__String command;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal;

// Struct for a sequence of arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal__Sequence
{
  arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/ExecuteCommand in the package arm_tcp_bridge_interfaces.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_Result
{
  bool success;
  rosidl_runtime_c__String message;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_Result;

// Struct for a sequence of arm_tcp_bridge_interfaces__action__ExecuteCommand_Result.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_Result__Sequence
{
  arm_tcp_bridge_interfaces__action__ExecuteCommand_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'state'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/ExecuteCommand in the package arm_tcp_bridge_interfaces.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback
{
  rosidl_runtime_c__String state;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback;

// Struct for a sequence of arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback__Sequence
{
  arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.h"

/// Struct defined in action/ExecuteCommand in the package arm_tcp_bridge_interfaces.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  arm_tcp_bridge_interfaces__action__ExecuteCommand_Goal goal;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request;

// Struct for a sequence of arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request__Sequence
{
  arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/ExecuteCommand in the package arm_tcp_bridge_interfaces.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response;

// Struct for a sequence of arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response__Sequence
{
  arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/ExecuteCommand in the package arm_tcp_bridge_interfaces.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request;

// Struct for a sequence of arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request__Sequence
{
  arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.h"

/// Struct defined in action/ExecuteCommand in the package arm_tcp_bridge_interfaces.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response
{
  int8_t status;
  arm_tcp_bridge_interfaces__action__ExecuteCommand_Result result;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response;

// Struct for a sequence of arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response__Sequence
{
  arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.h"

/// Struct defined in action/ExecuteCommand in the package arm_tcp_bridge_interfaces.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  arm_tcp_bridge_interfaces__action__ExecuteCommand_Feedback feedback;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage;

// Struct for a sequence of arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage.
typedef struct arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage__Sequence
{
  arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} arm_tcp_bridge_interfaces__action__ExecuteCommand_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ARM_TCP_BRIDGE_INTERFACES__ACTION__DETAIL__EXECUTE_COMMAND__STRUCT_H_
