// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from surros_msgs:srv/Relax.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "surros_msgs/srv/detail/relax__rosidl_typesupport_introspection_c.h"
#include "surros_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "surros_msgs/srv/detail/relax__functions.h"
#include "surros_msgs/srv/detail/relax__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  surros_msgs__srv__Relax_Request__init(message_memory);
}

void surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_fini_function(void * message_memory)
{
  surros_msgs__srv__Relax_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_message_member_array[1] = {
  {
    "relaxed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs__srv__Relax_Request, relaxed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_message_members = {
  "surros_msgs__srv",  // message namespace
  "Relax_Request",  // message name
  1,  // number of fields
  sizeof(surros_msgs__srv__Relax_Request),
  surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_message_member_array,  // message members
  surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_message_type_support_handle = {
  0,
  &surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_surros_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, surros_msgs, srv, Relax_Request)() {
  if (!surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_message_type_support_handle.typesupport_identifier) {
    surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &surros_msgs__srv__Relax_Request__rosidl_typesupport_introspection_c__Relax_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "surros_msgs/srv/detail/relax__rosidl_typesupport_introspection_c.h"
// already included above
// #include "surros_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "surros_msgs/srv/detail/relax__functions.h"
// already included above
// #include "surros_msgs/srv/detail/relax__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  surros_msgs__srv__Relax_Response__init(message_memory);
}

void surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_fini_function(void * message_memory)
{
  surros_msgs__srv__Relax_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_message_member_array[1] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(surros_msgs__srv__Relax_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_message_members = {
  "surros_msgs__srv",  // message namespace
  "Relax_Response",  // message name
  1,  // number of fields
  sizeof(surros_msgs__srv__Relax_Response),
  surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_message_member_array,  // message members
  surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_message_type_support_handle = {
  0,
  &surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_surros_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, surros_msgs, srv, Relax_Response)() {
  if (!surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_message_type_support_handle.typesupport_identifier) {
    surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &surros_msgs__srv__Relax_Response__rosidl_typesupport_introspection_c__Relax_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "surros_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "surros_msgs/srv/detail/relax__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_service_members = {
  "surros_msgs__srv",  // service namespace
  "Relax",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_Request_message_type_support_handle,
  NULL  // response message
  // surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_Response_message_type_support_handle
};

static rosidl_service_type_support_t surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_service_type_support_handle = {
  0,
  &surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, surros_msgs, srv, Relax_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, surros_msgs, srv, Relax_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_surros_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, surros_msgs, srv, Relax)() {
  if (!surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_service_type_support_handle.typesupport_identifier) {
    surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, surros_msgs, srv, Relax_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, surros_msgs, srv, Relax_Response)()->data;
  }

  return &surros_msgs__srv__detail__relax__rosidl_typesupport_introspection_c__Relax_service_type_support_handle;
}
