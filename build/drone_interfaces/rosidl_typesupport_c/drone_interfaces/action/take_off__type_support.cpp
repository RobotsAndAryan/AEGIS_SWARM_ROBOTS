// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from drone_interfaces:action/TakeOff.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "drone_interfaces/action/detail/take_off__struct.h"
#include "drone_interfaces/action/detail/take_off__type_support.h"
#include "drone_interfaces/action/detail/take_off__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_Goal_type_support_ids_t;

static const _TakeOff_Goal_type_support_ids_t _TakeOff_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_Goal_type_support_symbol_names_t _TakeOff_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_Goal)),
  }
};

typedef struct _TakeOff_Goal_type_support_data_t
{
  void * data[2];
} _TakeOff_Goal_type_support_data_t;

static _TakeOff_Goal_type_support_data_t _TakeOff_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_Goal_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_Goal__get_type_hash,
  &drone_interfaces__action__TakeOff_Goal__get_type_description,
  &drone_interfaces__action__TakeOff_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_Goal)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_Result_type_support_ids_t;

static const _TakeOff_Result_type_support_ids_t _TakeOff_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_Result_type_support_symbol_names_t _TakeOff_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_Result)),
  }
};

typedef struct _TakeOff_Result_type_support_data_t
{
  void * data[2];
} _TakeOff_Result_type_support_data_t;

static _TakeOff_Result_type_support_data_t _TakeOff_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_Result_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_Result_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_Result_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_Result__get_type_hash,
  &drone_interfaces__action__TakeOff_Result__get_type_description,
  &drone_interfaces__action__TakeOff_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_Result)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_Feedback_type_support_ids_t;

static const _TakeOff_Feedback_type_support_ids_t _TakeOff_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_Feedback_type_support_symbol_names_t _TakeOff_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_Feedback)),
  }
};

typedef struct _TakeOff_Feedback_type_support_data_t
{
  void * data[2];
} _TakeOff_Feedback_type_support_data_t;

static _TakeOff_Feedback_type_support_data_t _TakeOff_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_Feedback_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_Feedback__get_type_hash,
  &drone_interfaces__action__TakeOff_Feedback__get_type_description,
  &drone_interfaces__action__TakeOff_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_Feedback)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_SendGoal_Request_type_support_ids_t;

static const _TakeOff_SendGoal_Request_type_support_ids_t _TakeOff_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_SendGoal_Request_type_support_symbol_names_t _TakeOff_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_SendGoal_Request)),
  }
};

typedef struct _TakeOff_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _TakeOff_SendGoal_Request_type_support_data_t;

static _TakeOff_SendGoal_Request_type_support_data_t _TakeOff_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_SendGoal_Request_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_SendGoal_Request__get_type_hash,
  &drone_interfaces__action__TakeOff_SendGoal_Request__get_type_description,
  &drone_interfaces__action__TakeOff_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_SendGoal_Request)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_SendGoal_Response_type_support_ids_t;

static const _TakeOff_SendGoal_Response_type_support_ids_t _TakeOff_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_SendGoal_Response_type_support_symbol_names_t _TakeOff_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_SendGoal_Response)),
  }
};

typedef struct _TakeOff_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _TakeOff_SendGoal_Response_type_support_data_t;

static _TakeOff_SendGoal_Response_type_support_data_t _TakeOff_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_SendGoal_Response_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_SendGoal_Response__get_type_hash,
  &drone_interfaces__action__TakeOff_SendGoal_Response__get_type_description,
  &drone_interfaces__action__TakeOff_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_SendGoal_Response)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_SendGoal_Event_type_support_ids_t;

static const _TakeOff_SendGoal_Event_type_support_ids_t _TakeOff_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_SendGoal_Event_type_support_symbol_names_t _TakeOff_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_SendGoal_Event)),
  }
};

typedef struct _TakeOff_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _TakeOff_SendGoal_Event_type_support_data_t;

static _TakeOff_SendGoal_Event_type_support_data_t _TakeOff_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_SendGoal_Event_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_SendGoal_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_SendGoal_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_SendGoal_Event__get_type_hash,
  &drone_interfaces__action__TakeOff_SendGoal_Event__get_type_description,
  &drone_interfaces__action__TakeOff_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_SendGoal_Event)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{
typedef struct _TakeOff_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_SendGoal_type_support_ids_t;

static const _TakeOff_SendGoal_type_support_ids_t _TakeOff_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_SendGoal_type_support_symbol_names_t _TakeOff_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_SendGoal)),
  }
};

typedef struct _TakeOff_SendGoal_type_support_data_t
{
  void * data[2];
} _TakeOff_SendGoal_type_support_data_t;

static _TakeOff_SendGoal_type_support_data_t _TakeOff_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_SendGoal_service_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t TakeOff_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &TakeOff_SendGoal_Request_message_type_support_handle,
  &TakeOff_SendGoal_Response_message_type_support_handle,
  &TakeOff_SendGoal_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    drone_interfaces,
    action,
    TakeOff_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    drone_interfaces,
    action,
    TakeOff_SendGoal
  ),
  &drone_interfaces__action__TakeOff_SendGoal__get_type_hash,
  &drone_interfaces__action__TakeOff_SendGoal__get_type_description,
  &drone_interfaces__action__TakeOff_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_SendGoal)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_GetResult_Request_type_support_ids_t;

static const _TakeOff_GetResult_Request_type_support_ids_t _TakeOff_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_GetResult_Request_type_support_symbol_names_t _TakeOff_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_GetResult_Request)),
  }
};

typedef struct _TakeOff_GetResult_Request_type_support_data_t
{
  void * data[2];
} _TakeOff_GetResult_Request_type_support_data_t;

static _TakeOff_GetResult_Request_type_support_data_t _TakeOff_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_GetResult_Request_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_GetResult_Request__get_type_hash,
  &drone_interfaces__action__TakeOff_GetResult_Request__get_type_description,
  &drone_interfaces__action__TakeOff_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_GetResult_Request)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_GetResult_Response_type_support_ids_t;

static const _TakeOff_GetResult_Response_type_support_ids_t _TakeOff_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_GetResult_Response_type_support_symbol_names_t _TakeOff_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_GetResult_Response)),
  }
};

typedef struct _TakeOff_GetResult_Response_type_support_data_t
{
  void * data[2];
} _TakeOff_GetResult_Response_type_support_data_t;

static _TakeOff_GetResult_Response_type_support_data_t _TakeOff_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_GetResult_Response_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_GetResult_Response__get_type_hash,
  &drone_interfaces__action__TakeOff_GetResult_Response__get_type_description,
  &drone_interfaces__action__TakeOff_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_GetResult_Response)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_GetResult_Event_type_support_ids_t;

static const _TakeOff_GetResult_Event_type_support_ids_t _TakeOff_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_GetResult_Event_type_support_symbol_names_t _TakeOff_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_GetResult_Event)),
  }
};

typedef struct _TakeOff_GetResult_Event_type_support_data_t
{
  void * data[2];
} _TakeOff_GetResult_Event_type_support_data_t;

static _TakeOff_GetResult_Event_type_support_data_t _TakeOff_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_GetResult_Event_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_GetResult_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_GetResult_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_GetResult_Event__get_type_hash,
  &drone_interfaces__action__TakeOff_GetResult_Event__get_type_description,
  &drone_interfaces__action__TakeOff_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_GetResult_Event)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "service_msgs/msg/service_event_info.h"
// already included above
// #include "builtin_interfaces/msg/time.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{
typedef struct _TakeOff_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_GetResult_type_support_ids_t;

static const _TakeOff_GetResult_type_support_ids_t _TakeOff_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_GetResult_type_support_symbol_names_t _TakeOff_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_GetResult)),
  }
};

typedef struct _TakeOff_GetResult_type_support_data_t
{
  void * data[2];
} _TakeOff_GetResult_type_support_data_t;

static _TakeOff_GetResult_type_support_data_t _TakeOff_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_GetResult_service_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t TakeOff_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &TakeOff_GetResult_Request_message_type_support_handle,
  &TakeOff_GetResult_Response_message_type_support_handle,
  &TakeOff_GetResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    drone_interfaces,
    action,
    TakeOff_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    drone_interfaces,
    action,
    TakeOff_GetResult
  ),
  &drone_interfaces__action__TakeOff_GetResult__get_type_hash,
  &drone_interfaces__action__TakeOff_GetResult__get_type_description,
  &drone_interfaces__action__TakeOff_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_GetResult)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace drone_interfaces
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _TakeOff_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TakeOff_FeedbackMessage_type_support_ids_t;

static const _TakeOff_FeedbackMessage_type_support_ids_t _TakeOff_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TakeOff_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TakeOff_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TakeOff_FeedbackMessage_type_support_symbol_names_t _TakeOff_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, drone_interfaces, action, TakeOff_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, drone_interfaces, action, TakeOff_FeedbackMessage)),
  }
};

typedef struct _TakeOff_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _TakeOff_FeedbackMessage_type_support_data_t;

static _TakeOff_FeedbackMessage_type_support_data_t _TakeOff_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TakeOff_FeedbackMessage_message_typesupport_map = {
  2,
  "drone_interfaces",
  &_TakeOff_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_TakeOff_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_TakeOff_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TakeOff_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TakeOff_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &drone_interfaces__action__TakeOff_FeedbackMessage__get_type_hash,
  &drone_interfaces__action__TakeOff_FeedbackMessage__get_type_description,
  &drone_interfaces__action__TakeOff_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace drone_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, drone_interfaces, action, TakeOff_FeedbackMessage)() {
  return &::drone_interfaces::action::rosidl_typesupport_c::TakeOff_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "drone_interfaces/action/take_off.h"
// already included above
// #include "drone_interfaces/action/detail/take_off__type_support.h"

static rosidl_action_type_support_t _drone_interfaces__action__TakeOff__typesupport_c = {
  NULL, NULL, NULL, NULL, NULL,
  &drone_interfaces__action__TakeOff__get_type_hash,
  &drone_interfaces__action__TakeOff__get_type_description,
  &drone_interfaces__action__TakeOff__get_type_description_sources,
};

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, drone_interfaces, action, TakeOff)()
{
  // Thread-safe by always writing the same values to the static struct
  _drone_interfaces__action__TakeOff__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, drone_interfaces, action, TakeOff_SendGoal)();
  _drone_interfaces__action__TakeOff__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, drone_interfaces, action, TakeOff_GetResult)();
  _drone_interfaces__action__TakeOff__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _drone_interfaces__action__TakeOff__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, drone_interfaces, action, TakeOff_FeedbackMessage)();
  _drone_interfaces__action__TakeOff__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_drone_interfaces__action__TakeOff__typesupport_c;
}

#ifdef __cplusplus
}
#endif
