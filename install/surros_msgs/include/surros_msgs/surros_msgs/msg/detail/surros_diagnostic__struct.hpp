// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from surros_msgs:msg/SurrosDiagnostic.idl
// generated code does not contain a copyright notice

#ifndef SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__STRUCT_HPP_
#define SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__surros_msgs__msg__SurrosDiagnostic __attribute__((deprecated))
#else
# define DEPRECATED__surros_msgs__msg__SurrosDiagnostic __declspec(deprecated)
#endif

namespace surros_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SurrosDiagnostic_
{
  using Type = SurrosDiagnostic_<ContainerAllocator>;

  explicit SurrosDiagnostic_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit SurrosDiagnostic_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _name_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _name_type name;
  using _voltage_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _voltage_type voltage;
  using _temperature_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _temperature_type temperature;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__name(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->name = _arg;
    return *this;
  }
  Type & set__voltage(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->voltage = _arg;
    return *this;
  }
  Type & set__temperature(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->temperature = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator> *;
  using ConstRawPtr =
    const surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__surros_msgs__msg__SurrosDiagnostic
    std::shared_ptr<surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__surros_msgs__msg__SurrosDiagnostic
    std::shared_ptr<surros_msgs::msg::SurrosDiagnostic_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SurrosDiagnostic_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->name != other.name) {
      return false;
    }
    if (this->voltage != other.voltage) {
      return false;
    }
    if (this->temperature != other.temperature) {
      return false;
    }
    return true;
  }
  bool operator!=(const SurrosDiagnostic_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SurrosDiagnostic_

// alias to use template instance with default allocator
using SurrosDiagnostic =
  surros_msgs::msg::SurrosDiagnostic_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace surros_msgs

#endif  // SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__STRUCT_HPP_
