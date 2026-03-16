// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from surros_msgs:msg/SurrosDiagnostic.idl
// generated code does not contain a copyright notice

#ifndef SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "surros_msgs/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "surros_msgs/msg/detail/surros_diagnostic__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace surros_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_surros_msgs
cdr_serialize(
  const surros_msgs::msg::SurrosDiagnostic & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_surros_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  surros_msgs::msg::SurrosDiagnostic & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_surros_msgs
get_serialized_size(
  const surros_msgs::msg::SurrosDiagnostic & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_surros_msgs
max_serialized_size_SurrosDiagnostic(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace surros_msgs

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_surros_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, surros_msgs, msg, SurrosDiagnostic)();

#ifdef __cplusplus
}
#endif

#endif  // SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
