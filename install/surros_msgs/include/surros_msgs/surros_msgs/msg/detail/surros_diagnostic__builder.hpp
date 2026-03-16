// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from surros_msgs:msg/SurrosDiagnostic.idl
// generated code does not contain a copyright notice

#ifndef SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__BUILDER_HPP_
#define SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "surros_msgs/msg/detail/surros_diagnostic__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace surros_msgs
{

namespace msg
{

namespace builder
{

class Init_SurrosDiagnostic_temperature
{
public:
  explicit Init_SurrosDiagnostic_temperature(::surros_msgs::msg::SurrosDiagnostic & msg)
  : msg_(msg)
  {}
  ::surros_msgs::msg::SurrosDiagnostic temperature(::surros_msgs::msg::SurrosDiagnostic::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return std::move(msg_);
  }

private:
  ::surros_msgs::msg::SurrosDiagnostic msg_;
};

class Init_SurrosDiagnostic_voltage
{
public:
  explicit Init_SurrosDiagnostic_voltage(::surros_msgs::msg::SurrosDiagnostic & msg)
  : msg_(msg)
  {}
  Init_SurrosDiagnostic_temperature voltage(::surros_msgs::msg::SurrosDiagnostic::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_SurrosDiagnostic_temperature(msg_);
  }

private:
  ::surros_msgs::msg::SurrosDiagnostic msg_;
};

class Init_SurrosDiagnostic_name
{
public:
  explicit Init_SurrosDiagnostic_name(::surros_msgs::msg::SurrosDiagnostic & msg)
  : msg_(msg)
  {}
  Init_SurrosDiagnostic_voltage name(::surros_msgs::msg::SurrosDiagnostic::_name_type arg)
  {
    msg_.name = std::move(arg);
    return Init_SurrosDiagnostic_voltage(msg_);
  }

private:
  ::surros_msgs::msg::SurrosDiagnostic msg_;
};

class Init_SurrosDiagnostic_header
{
public:
  Init_SurrosDiagnostic_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SurrosDiagnostic_name header(::surros_msgs::msg::SurrosDiagnostic::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_SurrosDiagnostic_name(msg_);
  }

private:
  ::surros_msgs::msg::SurrosDiagnostic msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::surros_msgs::msg::SurrosDiagnostic>()
{
  return surros_msgs::msg::builder::Init_SurrosDiagnostic_header();
}

}  // namespace surros_msgs

#endif  // SURROS_MSGS__MSG__DETAIL__SURROS_DIAGNOSTIC__BUILDER_HPP_
