// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from drone_interfaces:action/TakeOff.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "drone_interfaces/action/take_off.hpp"


#ifndef DRONE_INTERFACES__ACTION__DETAIL__TAKE_OFF__BUILDER_HPP_
#define DRONE_INTERFACES__ACTION__DETAIL__TAKE_OFF__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "drone_interfaces/action/detail/take_off__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_Goal_target_z
{
public:
  Init_TakeOff_Goal_target_z()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drone_interfaces::action::TakeOff_Goal target_z(::drone_interfaces::action::TakeOff_Goal::_target_z_type arg)
  {
    msg_.target_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_Goal>()
{
  return drone_interfaces::action::builder::Init_TakeOff_Goal_target_z();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_Result_success
{
public:
  Init_TakeOff_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drone_interfaces::action::TakeOff_Result success(::drone_interfaces::action::TakeOff_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_Result>()
{
  return drone_interfaces::action::builder::Init_TakeOff_Result_success();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_Feedback_current_z
{
public:
  Init_TakeOff_Feedback_current_z()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drone_interfaces::action::TakeOff_Feedback current_z(::drone_interfaces::action::TakeOff_Feedback::_current_z_type arg)
  {
    msg_.current_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_Feedback>()
{
  return drone_interfaces::action::builder::Init_TakeOff_Feedback_current_z();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_SendGoal_Request_goal
{
public:
  explicit Init_TakeOff_SendGoal_Request_goal(::drone_interfaces::action::TakeOff_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::drone_interfaces::action::TakeOff_SendGoal_Request goal(::drone_interfaces::action::TakeOff_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_SendGoal_Request msg_;
};

class Init_TakeOff_SendGoal_Request_goal_id
{
public:
  Init_TakeOff_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeOff_SendGoal_Request_goal goal_id(::drone_interfaces::action::TakeOff_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TakeOff_SendGoal_Request_goal(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_SendGoal_Request>()
{
  return drone_interfaces::action::builder::Init_TakeOff_SendGoal_Request_goal_id();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_SendGoal_Response_stamp
{
public:
  explicit Init_TakeOff_SendGoal_Response_stamp(::drone_interfaces::action::TakeOff_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::drone_interfaces::action::TakeOff_SendGoal_Response stamp(::drone_interfaces::action::TakeOff_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_SendGoal_Response msg_;
};

class Init_TakeOff_SendGoal_Response_accepted
{
public:
  Init_TakeOff_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeOff_SendGoal_Response_stamp accepted(::drone_interfaces::action::TakeOff_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_TakeOff_SendGoal_Response_stamp(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_SendGoal_Response>()
{
  return drone_interfaces::action::builder::Init_TakeOff_SendGoal_Response_accepted();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_SendGoal_Event_response
{
public:
  explicit Init_TakeOff_SendGoal_Event_response(::drone_interfaces::action::TakeOff_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::drone_interfaces::action::TakeOff_SendGoal_Event response(::drone_interfaces::action::TakeOff_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_SendGoal_Event msg_;
};

class Init_TakeOff_SendGoal_Event_request
{
public:
  explicit Init_TakeOff_SendGoal_Event_request(::drone_interfaces::action::TakeOff_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_TakeOff_SendGoal_Event_response request(::drone_interfaces::action::TakeOff_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TakeOff_SendGoal_Event_response(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_SendGoal_Event msg_;
};

class Init_TakeOff_SendGoal_Event_info
{
public:
  Init_TakeOff_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeOff_SendGoal_Event_request info(::drone_interfaces::action::TakeOff_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TakeOff_SendGoal_Event_request(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_SendGoal_Event>()
{
  return drone_interfaces::action::builder::Init_TakeOff_SendGoal_Event_info();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_GetResult_Request_goal_id
{
public:
  Init_TakeOff_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::drone_interfaces::action::TakeOff_GetResult_Request goal_id(::drone_interfaces::action::TakeOff_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_GetResult_Request>()
{
  return drone_interfaces::action::builder::Init_TakeOff_GetResult_Request_goal_id();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_GetResult_Response_result
{
public:
  explicit Init_TakeOff_GetResult_Response_result(::drone_interfaces::action::TakeOff_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::drone_interfaces::action::TakeOff_GetResult_Response result(::drone_interfaces::action::TakeOff_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_GetResult_Response msg_;
};

class Init_TakeOff_GetResult_Response_status
{
public:
  Init_TakeOff_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeOff_GetResult_Response_result status(::drone_interfaces::action::TakeOff_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_TakeOff_GetResult_Response_result(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_GetResult_Response>()
{
  return drone_interfaces::action::builder::Init_TakeOff_GetResult_Response_status();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_GetResult_Event_response
{
public:
  explicit Init_TakeOff_GetResult_Event_response(::drone_interfaces::action::TakeOff_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::drone_interfaces::action::TakeOff_GetResult_Event response(::drone_interfaces::action::TakeOff_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_GetResult_Event msg_;
};

class Init_TakeOff_GetResult_Event_request
{
public:
  explicit Init_TakeOff_GetResult_Event_request(::drone_interfaces::action::TakeOff_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_TakeOff_GetResult_Event_response request(::drone_interfaces::action::TakeOff_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TakeOff_GetResult_Event_response(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_GetResult_Event msg_;
};

class Init_TakeOff_GetResult_Event_info
{
public:
  Init_TakeOff_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeOff_GetResult_Event_request info(::drone_interfaces::action::TakeOff_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TakeOff_GetResult_Event_request(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_GetResult_Event>()
{
  return drone_interfaces::action::builder::Init_TakeOff_GetResult_Event_info();
}

}  // namespace drone_interfaces


namespace drone_interfaces
{

namespace action
{

namespace builder
{

class Init_TakeOff_FeedbackMessage_feedback
{
public:
  explicit Init_TakeOff_FeedbackMessage_feedback(::drone_interfaces::action::TakeOff_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::drone_interfaces::action::TakeOff_FeedbackMessage feedback(::drone_interfaces::action::TakeOff_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_FeedbackMessage msg_;
};

class Init_TakeOff_FeedbackMessage_goal_id
{
public:
  Init_TakeOff_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TakeOff_FeedbackMessage_feedback goal_id(::drone_interfaces::action::TakeOff_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TakeOff_FeedbackMessage_feedback(msg_);
  }

private:
  ::drone_interfaces::action::TakeOff_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::drone_interfaces::action::TakeOff_FeedbackMessage>()
{
  return drone_interfaces::action::builder::Init_TakeOff_FeedbackMessage_goal_id();
}

}  // namespace drone_interfaces

#endif  // DRONE_INTERFACES__ACTION__DETAIL__TAKE_OFF__BUILDER_HPP_
