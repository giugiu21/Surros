// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from surros_msgs:srv/Relax.idl
// generated code does not contain a copyright notice
#include "surros_msgs/srv/detail/relax__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
surros_msgs__srv__Relax_Request__init(surros_msgs__srv__Relax_Request * msg)
{
  if (!msg) {
    return false;
  }
  // relaxed
  return true;
}

void
surros_msgs__srv__Relax_Request__fini(surros_msgs__srv__Relax_Request * msg)
{
  if (!msg) {
    return;
  }
  // relaxed
}

bool
surros_msgs__srv__Relax_Request__are_equal(const surros_msgs__srv__Relax_Request * lhs, const surros_msgs__srv__Relax_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // relaxed
  if (lhs->relaxed != rhs->relaxed) {
    return false;
  }
  return true;
}

bool
surros_msgs__srv__Relax_Request__copy(
  const surros_msgs__srv__Relax_Request * input,
  surros_msgs__srv__Relax_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // relaxed
  output->relaxed = input->relaxed;
  return true;
}

surros_msgs__srv__Relax_Request *
surros_msgs__srv__Relax_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__srv__Relax_Request * msg = (surros_msgs__srv__Relax_Request *)allocator.allocate(sizeof(surros_msgs__srv__Relax_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(surros_msgs__srv__Relax_Request));
  bool success = surros_msgs__srv__Relax_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
surros_msgs__srv__Relax_Request__destroy(surros_msgs__srv__Relax_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    surros_msgs__srv__Relax_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
surros_msgs__srv__Relax_Request__Sequence__init(surros_msgs__srv__Relax_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__srv__Relax_Request * data = NULL;

  if (size) {
    data = (surros_msgs__srv__Relax_Request *)allocator.zero_allocate(size, sizeof(surros_msgs__srv__Relax_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = surros_msgs__srv__Relax_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        surros_msgs__srv__Relax_Request__fini(&data[i - 1]);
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
surros_msgs__srv__Relax_Request__Sequence__fini(surros_msgs__srv__Relax_Request__Sequence * array)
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
      surros_msgs__srv__Relax_Request__fini(&array->data[i]);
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

surros_msgs__srv__Relax_Request__Sequence *
surros_msgs__srv__Relax_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__srv__Relax_Request__Sequence * array = (surros_msgs__srv__Relax_Request__Sequence *)allocator.allocate(sizeof(surros_msgs__srv__Relax_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = surros_msgs__srv__Relax_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
surros_msgs__srv__Relax_Request__Sequence__destroy(surros_msgs__srv__Relax_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    surros_msgs__srv__Relax_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
surros_msgs__srv__Relax_Request__Sequence__are_equal(const surros_msgs__srv__Relax_Request__Sequence * lhs, const surros_msgs__srv__Relax_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!surros_msgs__srv__Relax_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
surros_msgs__srv__Relax_Request__Sequence__copy(
  const surros_msgs__srv__Relax_Request__Sequence * input,
  surros_msgs__srv__Relax_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(surros_msgs__srv__Relax_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    surros_msgs__srv__Relax_Request * data =
      (surros_msgs__srv__Relax_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!surros_msgs__srv__Relax_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          surros_msgs__srv__Relax_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!surros_msgs__srv__Relax_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
surros_msgs__srv__Relax_Response__init(surros_msgs__srv__Relax_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  return true;
}

void
surros_msgs__srv__Relax_Response__fini(surros_msgs__srv__Relax_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
}

bool
surros_msgs__srv__Relax_Response__are_equal(const surros_msgs__srv__Relax_Response * lhs, const surros_msgs__srv__Relax_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  return true;
}

bool
surros_msgs__srv__Relax_Response__copy(
  const surros_msgs__srv__Relax_Response * input,
  surros_msgs__srv__Relax_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  return true;
}

surros_msgs__srv__Relax_Response *
surros_msgs__srv__Relax_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__srv__Relax_Response * msg = (surros_msgs__srv__Relax_Response *)allocator.allocate(sizeof(surros_msgs__srv__Relax_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(surros_msgs__srv__Relax_Response));
  bool success = surros_msgs__srv__Relax_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
surros_msgs__srv__Relax_Response__destroy(surros_msgs__srv__Relax_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    surros_msgs__srv__Relax_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
surros_msgs__srv__Relax_Response__Sequence__init(surros_msgs__srv__Relax_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__srv__Relax_Response * data = NULL;

  if (size) {
    data = (surros_msgs__srv__Relax_Response *)allocator.zero_allocate(size, sizeof(surros_msgs__srv__Relax_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = surros_msgs__srv__Relax_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        surros_msgs__srv__Relax_Response__fini(&data[i - 1]);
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
surros_msgs__srv__Relax_Response__Sequence__fini(surros_msgs__srv__Relax_Response__Sequence * array)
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
      surros_msgs__srv__Relax_Response__fini(&array->data[i]);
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

surros_msgs__srv__Relax_Response__Sequence *
surros_msgs__srv__Relax_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  surros_msgs__srv__Relax_Response__Sequence * array = (surros_msgs__srv__Relax_Response__Sequence *)allocator.allocate(sizeof(surros_msgs__srv__Relax_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = surros_msgs__srv__Relax_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
surros_msgs__srv__Relax_Response__Sequence__destroy(surros_msgs__srv__Relax_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    surros_msgs__srv__Relax_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
surros_msgs__srv__Relax_Response__Sequence__are_equal(const surros_msgs__srv__Relax_Response__Sequence * lhs, const surros_msgs__srv__Relax_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!surros_msgs__srv__Relax_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
surros_msgs__srv__Relax_Response__Sequence__copy(
  const surros_msgs__srv__Relax_Response__Sequence * input,
  surros_msgs__srv__Relax_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(surros_msgs__srv__Relax_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    surros_msgs__srv__Relax_Response * data =
      (surros_msgs__srv__Relax_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!surros_msgs__srv__Relax_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          surros_msgs__srv__Relax_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!surros_msgs__srv__Relax_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
