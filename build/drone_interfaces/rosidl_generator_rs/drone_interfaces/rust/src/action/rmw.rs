
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_Goal() -> *const std::ffi::c_void;
}

#[link(name = "drone_interfaces__rosidl_generator_c")]
extern "C" {
    fn drone_interfaces__action__TakeOff_Goal__init(msg: *mut TakeOff_Goal) -> bool;
    fn drone_interfaces__action__TakeOff_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Goal>, size: usize) -> bool;
    fn drone_interfaces__action__TakeOff_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Goal>);
    fn drone_interfaces__action__TakeOff_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeOff_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Goal>) -> bool;
}

// Corresponds to drone_interfaces__action__TakeOff_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeOff_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub target_z: f64,

}



impl Default for TakeOff_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !drone_interfaces__action__TakeOff_Goal__init(&mut msg as *mut _) {
        panic!("Call to drone_interfaces__action__TakeOff_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeOff_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeOff_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeOff_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "drone_interfaces/action/TakeOff_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_Goal() }
  }
}


#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_Result() -> *const std::ffi::c_void;
}

#[link(name = "drone_interfaces__rosidl_generator_c")]
extern "C" {
    fn drone_interfaces__action__TakeOff_Result__init(msg: *mut TakeOff_Result) -> bool;
    fn drone_interfaces__action__TakeOff_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Result>, size: usize) -> bool;
    fn drone_interfaces__action__TakeOff_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Result>);
    fn drone_interfaces__action__TakeOff_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeOff_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Result>) -> bool;
}

// Corresponds to drone_interfaces__action__TakeOff_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeOff_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for TakeOff_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !drone_interfaces__action__TakeOff_Result__init(&mut msg as *mut _) {
        panic!("Call to drone_interfaces__action__TakeOff_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeOff_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeOff_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeOff_Result where Self: Sized {
  const TYPE_NAME: &'static str = "drone_interfaces/action/TakeOff_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_Result() }
  }
}


#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "drone_interfaces__rosidl_generator_c")]
extern "C" {
    fn drone_interfaces__action__TakeOff_Feedback__init(msg: *mut TakeOff_Feedback) -> bool;
    fn drone_interfaces__action__TakeOff_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Feedback>, size: usize) -> bool;
    fn drone_interfaces__action__TakeOff_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Feedback>);
    fn drone_interfaces__action__TakeOff_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeOff_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeOff_Feedback>) -> bool;
}

// Corresponds to drone_interfaces__action__TakeOff_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeOff_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_z: f64,

}



impl Default for TakeOff_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !drone_interfaces__action__TakeOff_Feedback__init(&mut msg as *mut _) {
        panic!("Call to drone_interfaces__action__TakeOff_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeOff_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeOff_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeOff_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "drone_interfaces/action/TakeOff_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_Feedback() }
  }
}


#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "drone_interfaces__rosidl_generator_c")]
extern "C" {
    fn drone_interfaces__action__TakeOff_FeedbackMessage__init(msg: *mut TakeOff_FeedbackMessage) -> bool;
    fn drone_interfaces__action__TakeOff_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_FeedbackMessage>, size: usize) -> bool;
    fn drone_interfaces__action__TakeOff_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_FeedbackMessage>);
    fn drone_interfaces__action__TakeOff_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeOff_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeOff_FeedbackMessage>) -> bool;
}

// Corresponds to drone_interfaces__action__TakeOff_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeOff_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::TakeOff_Feedback,

}



impl Default for TakeOff_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !drone_interfaces__action__TakeOff_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to drone_interfaces__action__TakeOff_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeOff_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeOff_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeOff_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "drone_interfaces/action/TakeOff_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_FeedbackMessage() }
  }
}




#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "drone_interfaces__rosidl_generator_c")]
extern "C" {
    fn drone_interfaces__action__TakeOff_SendGoal_Request__init(msg: *mut TakeOff_SendGoal_Request) -> bool;
    fn drone_interfaces__action__TakeOff_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_SendGoal_Request>, size: usize) -> bool;
    fn drone_interfaces__action__TakeOff_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_SendGoal_Request>);
    fn drone_interfaces__action__TakeOff_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeOff_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeOff_SendGoal_Request>) -> bool;
}

// Corresponds to drone_interfaces__action__TakeOff_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeOff_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::TakeOff_Goal,

}



impl Default for TakeOff_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !drone_interfaces__action__TakeOff_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to drone_interfaces__action__TakeOff_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeOff_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeOff_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeOff_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "drone_interfaces/action/TakeOff_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_SendGoal_Request() }
  }
}


#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "drone_interfaces__rosidl_generator_c")]
extern "C" {
    fn drone_interfaces__action__TakeOff_SendGoal_Response__init(msg: *mut TakeOff_SendGoal_Response) -> bool;
    fn drone_interfaces__action__TakeOff_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_SendGoal_Response>, size: usize) -> bool;
    fn drone_interfaces__action__TakeOff_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_SendGoal_Response>);
    fn drone_interfaces__action__TakeOff_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeOff_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeOff_SendGoal_Response>) -> bool;
}

// Corresponds to drone_interfaces__action__TakeOff_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeOff_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for TakeOff_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !drone_interfaces__action__TakeOff_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to drone_interfaces__action__TakeOff_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeOff_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeOff_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeOff_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "drone_interfaces/action/TakeOff_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_SendGoal_Response() }
  }
}


#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "drone_interfaces__rosidl_generator_c")]
extern "C" {
    fn drone_interfaces__action__TakeOff_GetResult_Request__init(msg: *mut TakeOff_GetResult_Request) -> bool;
    fn drone_interfaces__action__TakeOff_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_GetResult_Request>, size: usize) -> bool;
    fn drone_interfaces__action__TakeOff_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_GetResult_Request>);
    fn drone_interfaces__action__TakeOff_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeOff_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeOff_GetResult_Request>) -> bool;
}

// Corresponds to drone_interfaces__action__TakeOff_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeOff_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for TakeOff_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !drone_interfaces__action__TakeOff_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to drone_interfaces__action__TakeOff_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeOff_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeOff_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeOff_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "drone_interfaces/action/TakeOff_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_GetResult_Request() }
  }
}


#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "drone_interfaces__rosidl_generator_c")]
extern "C" {
    fn drone_interfaces__action__TakeOff_GetResult_Response__init(msg: *mut TakeOff_GetResult_Response) -> bool;
    fn drone_interfaces__action__TakeOff_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_GetResult_Response>, size: usize) -> bool;
    fn drone_interfaces__action__TakeOff_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<TakeOff_GetResult_Response>);
    fn drone_interfaces__action__TakeOff_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<TakeOff_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<TakeOff_GetResult_Response>) -> bool;
}

// Corresponds to drone_interfaces__action__TakeOff_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct TakeOff_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::TakeOff_Result,

}



impl Default for TakeOff_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !drone_interfaces__action__TakeOff_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to drone_interfaces__action__TakeOff_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for TakeOff_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { drone_interfaces__action__TakeOff_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for TakeOff_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for TakeOff_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "drone_interfaces/action/TakeOff_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__drone_interfaces__action__TakeOff_GetResult_Response() }
  }
}






#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__drone_interfaces__action__TakeOff_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to drone_interfaces__action__TakeOff_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct TakeOff_SendGoal;

impl rosidl_runtime_rs::Service for TakeOff_SendGoal {
    type Request = TakeOff_SendGoal_Request;
    type Response = TakeOff_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__drone_interfaces__action__TakeOff_SendGoal() }
    }
}




#[link(name = "drone_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__drone_interfaces__action__TakeOff_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to drone_interfaces__action__TakeOff_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct TakeOff_GetResult;

impl rosidl_runtime_rs::Service for TakeOff_GetResult {
    type Request = TakeOff_GetResult_Request;
    type Response = TakeOff_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__drone_interfaces__action__TakeOff_GetResult() }
    }
}


