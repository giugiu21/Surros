// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from surros_msgs:srv/Relax.idl
// generated code does not contain a copyright notice

#ifndef SURROS_MSGS__SRV__DETAIL__RELAX__STRUCT_H_
#define SURROS_MSGS__SRV__DETAIL__RELAX__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/Relax in the package surros_msgs.
typedef struct surros_msgs__srv__Relax_Request
{
  bool relaxed;
} surros_msgs__srv__Relax_Request;

// Struct for a sequence of surros_msgs__srv__Relax_Request.
typedef struct surros_msgs__srv__Relax_Request__Sequence
{
  surros_msgs__srv__Relax_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} surros_msgs__srv__Relax_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/Relax in the package surros_msgs.
typedef struct surros_msgs__srv__Relax_Response
{
  bool success;
} surros_msgs__srv__Relax_Response;

// Struct for a sequence of surros_msgs__srv__Relax_Response.
typedef struct surros_msgs__srv__Relax_Response__Sequence
{
  surros_msgs__srv__Relax_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} surros_msgs__srv__Relax_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SURROS_MSGS__SRV__DETAIL__RELAX__STRUCT_H_
