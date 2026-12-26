// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from drone_interfaces:action/TakeOff.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "drone_interfaces/action/take_off.h"


#ifndef DRONE_INTERFACES__ACTION__DETAIL__TAKE_OFF__STRUCT_H_
#define DRONE_INTERFACES__ACTION__DETAIL__TAKE_OFF__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_Goal
{
  double target_z;
} drone_interfaces__action__TakeOff_Goal;

// Struct for a sequence of drone_interfaces__action__TakeOff_Goal.
typedef struct drone_interfaces__action__TakeOff_Goal__Sequence
{
  drone_interfaces__action__TakeOff_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_Goal__Sequence;

// Constants defined in the message

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_Result
{
  bool success;
} drone_interfaces__action__TakeOff_Result;

// Struct for a sequence of drone_interfaces__action__TakeOff_Result.
typedef struct drone_interfaces__action__TakeOff_Result__Sequence
{
  drone_interfaces__action__TakeOff_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_Feedback
{
  double current_z;
} drone_interfaces__action__TakeOff_Feedback;

// Struct for a sequence of drone_interfaces__action__TakeOff_Feedback.
typedef struct drone_interfaces__action__TakeOff_Feedback__Sequence
{
  drone_interfaces__action__TakeOff_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "drone_interfaces/action/detail/take_off__struct.h"

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  drone_interfaces__action__TakeOff_Goal goal;
} drone_interfaces__action__TakeOff_SendGoal_Request;

// Struct for a sequence of drone_interfaces__action__TakeOff_SendGoal_Request.
typedef struct drone_interfaces__action__TakeOff_SendGoal_Request__Sequence
{
  drone_interfaces__action__TakeOff_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} drone_interfaces__action__TakeOff_SendGoal_Response;

// Struct for a sequence of drone_interfaces__action__TakeOff_SendGoal_Response.
typedef struct drone_interfaces__action__TakeOff_SendGoal_Response__Sequence
{
  drone_interfaces__action__TakeOff_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  drone_interfaces__action__TakeOff_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  drone_interfaces__action__TakeOff_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  drone_interfaces__action__TakeOff_SendGoal_Request__Sequence request;
  drone_interfaces__action__TakeOff_SendGoal_Response__Sequence response;
} drone_interfaces__action__TakeOff_SendGoal_Event;

// Struct for a sequence of drone_interfaces__action__TakeOff_SendGoal_Event.
typedef struct drone_interfaces__action__TakeOff_SendGoal_Event__Sequence
{
  drone_interfaces__action__TakeOff_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} drone_interfaces__action__TakeOff_GetResult_Request;

// Struct for a sequence of drone_interfaces__action__TakeOff_GetResult_Request.
typedef struct drone_interfaces__action__TakeOff_GetResult_Request__Sequence
{
  drone_interfaces__action__TakeOff_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_GetResult_Response
{
  int8_t status;
  drone_interfaces__action__TakeOff_Result result;
} drone_interfaces__action__TakeOff_GetResult_Response;

// Struct for a sequence of drone_interfaces__action__TakeOff_GetResult_Response.
typedef struct drone_interfaces__action__TakeOff_GetResult_Response__Sequence
{
  drone_interfaces__action__TakeOff_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  drone_interfaces__action__TakeOff_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  drone_interfaces__action__TakeOff_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  drone_interfaces__action__TakeOff_GetResult_Request__Sequence request;
  drone_interfaces__action__TakeOff_GetResult_Response__Sequence response;
} drone_interfaces__action__TakeOff_GetResult_Event;

// Struct for a sequence of drone_interfaces__action__TakeOff_GetResult_Event.
typedef struct drone_interfaces__action__TakeOff_GetResult_Event__Sequence
{
  drone_interfaces__action__TakeOff_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "drone_interfaces/action/detail/take_off__struct.h"

/// Struct defined in action/TakeOff in the package drone_interfaces.
typedef struct drone_interfaces__action__TakeOff_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  drone_interfaces__action__TakeOff_Feedback feedback;
} drone_interfaces__action__TakeOff_FeedbackMessage;

// Struct for a sequence of drone_interfaces__action__TakeOff_FeedbackMessage.
typedef struct drone_interfaces__action__TakeOff_FeedbackMessage__Sequence
{
  drone_interfaces__action__TakeOff_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} drone_interfaces__action__TakeOff_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DRONE_INTERFACES__ACTION__DETAIL__TAKE_OFF__STRUCT_H_
