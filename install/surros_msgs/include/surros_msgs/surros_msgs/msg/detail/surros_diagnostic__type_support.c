// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from surros_msgs:msg/SurrosDiagnostic.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "surros_msgs/msg/detail/surros_diagnostic__rosidl_typesupport_introspection_c.h"
#include "surros_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "surros_msgs/msg/detail/surros_diagnostic__functions.h"
#include "surros_msgs/msg/detail/surros_diagnostic__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `name`
#include "rosidl_runtime_c/string_functions.h"
// Member `voltage`
// Member `temperature`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  surros_msgs__msg__SurrosDiagnostic__init(message_memory);
}

void surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_fini_function(void * message_memory)
{
  surros_msgs__msg__SurrosDiagnostic__fini(message_memory);
}

size_t surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__size_function__SurrosDiagnostic__name(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__name(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__name(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__fetch_function__SurrosDiagnostic__name(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__name(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__assign_function__SurrosDiagnostic__name(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__name(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__resize_function__SurrosDiagnostic__name(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

size_t surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__size_function__SurrosDiagnostic__voltage(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__voltage(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__voltage(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__fetch_function__SurrosDiagnostic__voltage(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__voltage(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__assign_function__SurrosDiagnostic__voltage(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__voltage(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__resize_function__SurrosDiagnostic__voltage(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__size_function__SurrosDiagnostic__temperature(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__temperature(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__temperature(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__fetch_function__SurrosDiagnostic__temperature(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__temperature(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__assign_function__SurrosDiagnostic__temperature(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__temperature(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__resize_function__SurrosDiagnostic__temperature(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_member_array[4] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs__msg__SurrosDiagnostic, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "name",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs__msg__SurrosDiagnostic, name),  // bytes offset in struct
    NULL,  // default value
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__size_function__SurrosDiagnostic__name,  // size() function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__name,  // get_const(index) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__name,  // get(index) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__fetch_function__SurrosDiagnostic__name,  // fetch(index, &value) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__assign_function__SurrosDiagnostic__name,  // assign(index, value) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__resize_function__SurrosDiagnostic__name  // resize(index) function pointer
  },
  {
    "voltage",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs__msg__SurrosDiagnostic, voltage),  // bytes offset in struct
    NULL,  // default value
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__size_function__SurrosDiagnostic__voltage,  // size() function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__voltage,  // get_const(index) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__voltage,  // get(index) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__fetch_function__SurrosDiagnostic__voltage,  // fetch(index, &value) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__assign_function__SurrosDiagnostic__voltage,  // assign(index, value) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__resize_function__SurrosDiagnostic__voltage  // resize(index) function pointer
  },
  {
    "temperature",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs__msg__SurrosDiagnostic, temperature),  // bytes offset in struct
    NULL,  // default value
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__size_function__SurrosDiagnostic__temperature,  // size() function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_const_function__SurrosDiagnostic__temperature,  // get_const(index) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__get_function__SurrosDiagnostic__temperature,  // get(index) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__fetch_function__SurrosDiagnostic__temperature,  // fetch(index, &value) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__assign_function__SurrosDiagnostic__temperature,  // assign(index, value) function pointer
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__resize_function__SurrosDiagnostic__temperature  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_members = {
  "surros_msgs__msg",  // message namespace
  "SurrosDiagnostic",  // message name
  4,  // number of fields
  sizeof(surros_msgs__msg__SurrosDiagnostic),
  surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_member_array,  // message members
  surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_init_function,  // function to initialize message memory (memory has to be allocated)
  surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_type_support_handle = {
  0,
  &surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_surros_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, surros_msgs, msg, SurrosDiagnostic)() {
  surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_type_support_handle.typesupport_identifier) {
    surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &surros_msgs__msg__SurrosDiagnostic__rosidl_typesupport_introspection_c__SurrosDiagnostic_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
