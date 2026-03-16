// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from surros_msgs:srv/Relax.idl
// generated code does not contain a copyright notice

#ifndef SURROS_MSGS__SRV__DETAIL__RELAX__BUILDER_HPP_
#define SURROS_MSGS__SRV__DETAIL__RELAX__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "surros_msgs/srv/detail/relax__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace surros_msgs
{

namespace srv
{

namespace builder
{

class Init_Relax_Request_relaxed
{
public:
  Init_Relax_Request_relaxed()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::surros_msgs::srv::Relax_Request relaxed(::surros_msgs::srv::Relax_Request::_relaxed_type arg)
  {
    msg_.relaxed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::surros_msgs::srv::Relax_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::surros_msgs::srv::Relax_Request>()
{
  return surros_msgs::srv::builder::Init_Relax_Request_relaxed();
}

}  // namespace surros_msgs


namespace surros_msgs
{

namespace srv
{

namespace builder
{

class Init_Relax_Response_success
{
public:
  Init_Relax_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::surros_msgs::srv::Relax_Response success(::surros_msgs::srv::Relax_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::surros_msgs::srv::Relax_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::surros_msgs::srv::Relax_Response>()
{
  return surros_msgs::srv::builder::Init_Relax_Response_success();
}

}  // namespace surros_msgs

#endif  // SURROS_MSGS__SRV__DETAIL__RELAX__BUILDER_HPP_
