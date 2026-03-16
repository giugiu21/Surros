// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from surros_msgs:msg/SurrosDiagnostic.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "surros_msgs/msg/detail/surros_diagnostic__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace surros_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void SurrosDiagnostic_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) surros_msgs::msg::SurrosDiagnostic(_init);
}

void SurrosDiagnostic_fini_function(void * message_memory)
{
  auto typed_message = static_cast<surros_msgs::msg::SurrosDiagnostic *>(message_memory);
  typed_message->~SurrosDiagnostic();
}

size_t size_function__SurrosDiagnostic__name(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return member->size();
}

const void * get_const_function__SurrosDiagnostic__name(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void * get_function__SurrosDiagnostic__name(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void fetch_function__SurrosDiagnostic__name(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const std::string *>(
    get_const_function__SurrosDiagnostic__name(untyped_member, index));
  auto & value = *reinterpret_cast<std::string *>(untyped_value);
  value = item;
}

void assign_function__SurrosDiagnostic__name(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<std::string *>(
    get_function__SurrosDiagnostic__name(untyped_member, index));
  const auto & value = *reinterpret_cast<const std::string *>(untyped_value);
  item = value;
}

void resize_function__SurrosDiagnostic__name(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<std::string> *>(untyped_member);
  member->resize(size);
}

size_t size_function__SurrosDiagnostic__voltage(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__SurrosDiagnostic__voltage(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__SurrosDiagnostic__voltage(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__SurrosDiagnostic__voltage(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__SurrosDiagnostic__voltage(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__SurrosDiagnostic__voltage(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__SurrosDiagnostic__voltage(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__SurrosDiagnostic__voltage(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

size_t size_function__SurrosDiagnostic__temperature(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__SurrosDiagnostic__temperature(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__SurrosDiagnostic__temperature(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__SurrosDiagnostic__temperature(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__SurrosDiagnostic__temperature(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__SurrosDiagnostic__temperature(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__SurrosDiagnostic__temperature(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__SurrosDiagnostic__temperature(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember SurrosDiagnostic_message_member_array[4] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs::msg::SurrosDiagnostic, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "name",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs::msg::SurrosDiagnostic, name),  // bytes offset in struct
    nullptr,  // default value
    size_function__SurrosDiagnostic__name,  // size() function pointer
    get_const_function__SurrosDiagnostic__name,  // get_const(index) function pointer
    get_function__SurrosDiagnostic__name,  // get(index) function pointer
    fetch_function__SurrosDiagnostic__name,  // fetch(index, &value) function pointer
    assign_function__SurrosDiagnostic__name,  // assign(index, value) function pointer
    resize_function__SurrosDiagnostic__name  // resize(index) function pointer
  },
  {
    "voltage",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs::msg::SurrosDiagnostic, voltage),  // bytes offset in struct
    nullptr,  // default value
    size_function__SurrosDiagnostic__voltage,  // size() function pointer
    get_const_function__SurrosDiagnostic__voltage,  // get_const(index) function pointer
    get_function__SurrosDiagnostic__voltage,  // get(index) function pointer
    fetch_function__SurrosDiagnostic__voltage,  // fetch(index, &value) function pointer
    assign_function__SurrosDiagnostic__voltage,  // assign(index, value) function pointer
    resize_function__SurrosDiagnostic__voltage  // resize(index) function pointer
  },
  {
    "temperature",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs::msg::SurrosDiagnostic, temperature),  // bytes offset in struct
    nullptr,  // default value
    size_function__SurrosDiagnostic__temperature,  // size() function pointer
    get_const_function__SurrosDiagnostic__temperature,  // get_const(index) function pointer
    get_function__SurrosDiagnostic__temperature,  // get(index) function pointer
    fetch_function__SurrosDiagnostic__temperature,  // fetch(index, &value) function pointer
    assign_function__SurrosDiagnostic__temperature,  // assign(index, value) function pointer
    resize_function__SurrosDiagnostic__temperature  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers SurrosDiagnostic_message_members = {
  "surros_msgs::msg",  // message namespace
  "SurrosDiagnostic",  // message name
  4,  // number of fields
  sizeof(surros_msgs::msg::SurrosDiagnostic),
  SurrosDiagnostic_message_member_array,  // message members
  SurrosDiagnostic_init_function,  // function to initialize message memory (memory has to be allocated)
  SurrosDiagnostic_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t SurrosDiagnostic_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &SurrosDiagnostic_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace surros_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<surros_msgs::msg::SurrosDiagnostic>()
{
  return &::surros_msgs::msg::rosidl_typesupport_introspection_cpp::SurrosDiagnostic_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, surros_msgs, msg, SurrosDiagnostic)() {
  return &::surros_msgs::msg::rosidl_typesupport_introspection_cpp::SurrosDiagnostic_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
