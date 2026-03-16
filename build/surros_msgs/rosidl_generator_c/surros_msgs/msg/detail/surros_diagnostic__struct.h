// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from surros_msgs:msg/SurrosDiagnostic.idl
// generated code does not contain a copyright notice

#ifndef SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__STRUCT_H_
#define SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'name'
#include "rosidl_runtime_c/string.h"
// Member 'voltage'
// Member 'temperature'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/SurrosDiagnostic in the package surros_msgs.
typedef struct surros_msgs__msg__SurrosDiagnostic
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__String__Sequence name;
  rosidl_runtime_c__double__Sequence voltage;
  rosidl_runtime_c__double__Sequence temperature;
} surros_msgs__msg__SurrosDiagnostic;

// Struct for a sequence of surros_msgs__msg__SurrosDiagnostic.
typedef struct surros_msgs__msg__SurrosDiagnostic__Sequence
{
  surros_msgs__msg__SurrosDiagnostic * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} surros_msgs__msg__SurrosDiagnostic__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__STRUCT_H_
