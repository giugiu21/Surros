// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from surros_msgs:msg/SurrosDiagnostic.idl
// generated code does not contain a copyright notice
#include "surros_msgs/msg/detail/surros_diagnostic__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `name`
#include "rosidl_runtime_c/string_functions.h"
// Member `voltage`
// Member `temperature`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
surros_msgs__msg__SurrosDiagnostic__init(surros_msgs__msg__SurrosDiagnostic * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    surros_msgs__msg__SurrosDiagnostic__fini(msg);
    return false;
  }
  // name
  if (!rosidl_runtime_c__String__Sequence__init(&msg->name, 0)) {
    surros_msgs__msg__SurrosDiagnostic__fini(msg);
    return false;
  }
  // voltage
  if (!rosidl_runtime_c__double__Sequence__init(&msg->voltage, 0)) {
    surros_msgs__msg__SurrosDiagnostic__fini(msg);
    return false;
  }
  // temperature
  if (!rosidl_runtime_c__double__Sequence__init(&msg->temperature, 0)) {
    surros_msgs__msg__SurrosDiagnostic__fini(msg);
    return false;
  }
  return true;
}

void
surros_msgs__msg__SurrosDiagnostic__fini(surros_msgs__msg__SurrosDiagnostic * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // name
  rosidl_runtime_c__String__Sequence__fini(&msg->name);
  // voltage
  rosidl_runtime_c__double__Sequence__fini(&msg->voltage);
  // temperature
  rosidl_runtime_c__double__Sequence__fini(&msg->temperature);
}

bool
surros_msgs__msg__SurrosDiagnostic__are_equal(const surros_msgs__msg__SurrosDiagnostic * lhs, const surros_msgs__msg__SurrosDiagnostic * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // name
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->name), &(rhs->name)))
  {
    return false;
  }
  // voltage
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->voltage), &(rhs->voltage)))
  {
    return false;
  }
  // temperature
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->temperature), &(rhs->temperature)))
  {
    return false;
  }
  return true;
}

bool
surros_msgs__msg__SurrosDiagnostic__copy(
  const surros_msgs__msg__SurrosDiagnostic * input,
  surros_msgs__msg__SurrosDiagnostic * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // name
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->name), &(output->name)))
  {
    return false;
  }
  // voltage
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->voltage), &(output->voltage)))
  {
    return false;
  }
  // temperature
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->temperature), &(output->temperature)))
  {
    return false;
  }
  return true;
}

surros_msgs__msg__SurrosDiagnostic *
surros_msgs__msg__SurrosDiagnostic__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__msg__SurrosDiagnostic * msg = (surros_msgs__msg__SurrosDiagnostic *)allocator.allocate(sizeof(surros_msgs__msg__SurrosDiagnostic), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(surros_msgs__msg__SurrosDiagnostic));
  bool success = surros_msgs__msg__SurrosDiagnostic__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
surros_msgs__msg__SurrosDiagnostic__destroy(surros_msgs__msg__SurrosDiagnostic * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    surros_msgs__msg__SurrosDiagnostic__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
surros_msgs__msg__SurrosDiagnostic__Sequence__init(surros_msgs__msg__SurrosDiagnostic__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__msg__SurrosDiagnostic * data = NULL;

  if (size) {
    data = (surros_msgs__msg__SurrosDiagnostic *)allocator.zero_allocate(size, sizeof(surros_msgs__msg__SurrosDiagnostic), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = surros_msgs__msg__SurrosDiagnostic__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        surros_msgs__msg__SurrosDiagnostic__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
surros_msgs__msg__SurrosDiagnostic__Sequence__fini(surros_msgs__msg__SurrosDiagnostic__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      surros_msgs__msg__SurrosDiagnostic__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

surros_msgs__msg__SurrosDiagnostic__Sequence *
surros_msgs__msg__SurrosDiagnostic__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__msg__SurrosDiagnostic__Sequence * array = (surros_msgs__msg__SurrosDiagnostic__Sequence *)allocator.allocate(sizeof(surros_msgs__msg__SurrosDiagnostic__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = surros_msgs__msg__SurrosDiagnostic__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
surros_msgs__msg__SurrosDiagnostic__Sequence__destroy(surros_msgs__msg__SurrosDiagnostic__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    surros_msgs__msg__SurrosDiagnostic__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
surros_msgs__msg__SurrosDiagnostic__Sequence__are_equal(const surros_msgs__msg__SurrosDiagnostic__Sequence * lhs, const surros_msgs__msg__SurrosDiagnostic__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!surros_msgs__msg__SurrosDiagnostic__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
surros_msgs__msg__SurrosDiagnostic__Sequence__copy(
  const surros_msgs__msg__SurrosDiagnostic__Sequence * input,
  surros_msgs__msg__SurrosDiagnostic__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(surros_msgs__msg__SurrosDiagnostic);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    surros_msgs__msg__SurrosDiagnostic * data =
      (surros_msgs__msg__SurrosDiagnostic *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!surros_msgs__msg__SurrosDiagnostic__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          surros_msgs__msg__SurrosDiagnostic__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!surros_msgs__msg__SurrosDiagnostic__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
