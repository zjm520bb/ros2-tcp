// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from arm_tcp_bridge_interfaces:action/ExecuteCommand.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_Goal_type_support_ids_t;

static const _ExecuteCommand_Goal_type_support_ids_t _ExecuteCommand_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_Goal_type_support_symbol_names_t _ExecuteCommand_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Goal)),
  }
};

typedef struct _ExecuteCommand_Goal_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_Goal_type_support_data_t;

static _ExecuteCommand_Goal_type_support_data_t _ExecuteCommand_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_Goal_message_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExecuteCommand_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Goal)() {
  return get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_Result_type_support_ids_t;

static const _ExecuteCommand_Result_type_support_ids_t _ExecuteCommand_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_Result_type_support_symbol_names_t _ExecuteCommand_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Result)),
  }
};

typedef struct _ExecuteCommand_Result_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_Result_type_support_data_t;

static _ExecuteCommand_Result_type_support_data_t _ExecuteCommand_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_Result_message_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_Result_message_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_Result_message_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExecuteCommand_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Result)() {
  return get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_Feedback_type_support_ids_t;

static const _ExecuteCommand_Feedback_type_support_ids_t _ExecuteCommand_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_Feedback_type_support_symbol_names_t _ExecuteCommand_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Feedback)),
  }
};

typedef struct _ExecuteCommand_Feedback_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_Feedback_type_support_data_t;

static _ExecuteCommand_Feedback_type_support_data_t _ExecuteCommand_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_Feedback_message_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExecuteCommand_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_Feedback)() {
  return get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_SendGoal_Request_type_support_ids_t;

static const _ExecuteCommand_SendGoal_Request_type_support_ids_t _ExecuteCommand_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_SendGoal_Request_type_support_symbol_names_t _ExecuteCommand_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_SendGoal_Request)),
  }
};

typedef struct _ExecuteCommand_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_SendGoal_Request_type_support_data_t;

static _ExecuteCommand_SendGoal_Request_type_support_data_t _ExecuteCommand_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_SendGoal_Request_message_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExecuteCommand_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_SendGoal_Request)() {
  return get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_SendGoal_Response_type_support_ids_t;

static const _ExecuteCommand_SendGoal_Response_type_support_ids_t _ExecuteCommand_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_SendGoal_Response_type_support_symbol_names_t _ExecuteCommand_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_SendGoal_Response)),
  }
};

typedef struct _ExecuteCommand_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_SendGoal_Response_type_support_data_t;

static _ExecuteCommand_SendGoal_Response_type_support_data_t _ExecuteCommand_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_SendGoal_Response_message_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExecuteCommand_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_SendGoal_Response)() {
  return get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_SendGoal_type_support_ids_t;

static const _ExecuteCommand_SendGoal_type_support_ids_t _ExecuteCommand_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_SendGoal_type_support_symbol_names_t _ExecuteCommand_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_SendGoal)),
  }
};

typedef struct _ExecuteCommand_SendGoal_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_SendGoal_type_support_data_t;

static _ExecuteCommand_SendGoal_type_support_data_t _ExecuteCommand_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_SendGoal_service_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ExecuteCommand_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_SendGoal>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_GetResult_Request_type_support_ids_t;

static const _ExecuteCommand_GetResult_Request_type_support_ids_t _ExecuteCommand_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_GetResult_Request_type_support_symbol_names_t _ExecuteCommand_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_GetResult_Request)),
  }
};

typedef struct _ExecuteCommand_GetResult_Request_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_GetResult_Request_type_support_data_t;

static _ExecuteCommand_GetResult_Request_type_support_data_t _ExecuteCommand_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_GetResult_Request_message_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExecuteCommand_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_GetResult_Request)() {
  return get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_GetResult_Response_type_support_ids_t;

static const _ExecuteCommand_GetResult_Response_type_support_ids_t _ExecuteCommand_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_GetResult_Response_type_support_symbol_names_t _ExecuteCommand_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_GetResult_Response)),
  }
};

typedef struct _ExecuteCommand_GetResult_Response_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_GetResult_Response_type_support_data_t;

static _ExecuteCommand_GetResult_Response_type_support_data_t _ExecuteCommand_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_GetResult_Response_message_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExecuteCommand_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_GetResult_Response)() {
  return get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_GetResult_type_support_ids_t;

static const _ExecuteCommand_GetResult_type_support_ids_t _ExecuteCommand_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_GetResult_type_support_symbol_names_t _ExecuteCommand_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_GetResult)),
  }
};

typedef struct _ExecuteCommand_GetResult_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_GetResult_type_support_data_t;

static _ExecuteCommand_GetResult_type_support_data_t _ExecuteCommand_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_GetResult_service_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ExecuteCommand_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_GetResult>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _ExecuteCommand_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ExecuteCommand_FeedbackMessage_type_support_ids_t;

static const _ExecuteCommand_FeedbackMessage_type_support_ids_t _ExecuteCommand_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _ExecuteCommand_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ExecuteCommand_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ExecuteCommand_FeedbackMessage_type_support_symbol_names_t _ExecuteCommand_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_FeedbackMessage)),
  }
};

typedef struct _ExecuteCommand_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _ExecuteCommand_FeedbackMessage_type_support_data_t;

static _ExecuteCommand_FeedbackMessage_type_support_data_t _ExecuteCommand_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ExecuteCommand_FeedbackMessage_message_typesupport_map = {
  2,
  "arm_tcp_bridge_interfaces",
  &_ExecuteCommand_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_ExecuteCommand_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_ExecuteCommand_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ExecuteCommand_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ExecuteCommand_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage>()
{
  return &::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, arm_tcp_bridge_interfaces, action, ExecuteCommand_FeedbackMessage)() {
  return get_message_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "arm_tcp_bridge_interfaces/action/detail/execute_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace arm_tcp_bridge_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t ExecuteCommand_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace arm_tcp_bridge_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<arm_tcp_bridge_interfaces::action::ExecuteCommand>()
{
  using ::arm_tcp_bridge_interfaces::action::rosidl_typesupport_cpp::ExecuteCommand_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  ExecuteCommand_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::arm_tcp_bridge_interfaces::action::ExecuteCommand::Impl::SendGoalService>();
  ExecuteCommand_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::arm_tcp_bridge_interfaces::action::ExecuteCommand::Impl::GetResultService>();
  ExecuteCommand_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::arm_tcp_bridge_interfaces::action::ExecuteCommand::Impl::CancelGoalService>();
  ExecuteCommand_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::arm_tcp_bridge_interfaces::action::ExecuteCommand::Impl::FeedbackMessage>();
  ExecuteCommand_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::arm_tcp_bridge_interfaces::action::ExecuteCommand::Impl::GoalStatusMessage>();
  return &ExecuteCommand_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp
