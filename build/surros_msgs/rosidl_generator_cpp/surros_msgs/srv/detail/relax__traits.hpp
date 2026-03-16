// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from surros_msgs:srv/Relax.idl
// generated code does not contain a copyright notice

#ifndef SURROS_MSGS__SRV__DETAIL__RELAX__TRAITS_HPP_
#define SURROS_MSGS__SRV__DETAIL__RELAX__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "surros_msgs/srv/detail/relax__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace surros_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const Relax_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: relaxed
  {
    out << "relaxed: ";
    rosidl_generator_traits::value_to_yaml(msg.relaxed, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Relax_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: relaxed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "relaxed: ";
    rosidl_generator_traits::value_to_yaml(msg.relaxed, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Relax_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace surros_msgs

namespace rosidl_generator_traits
{

[[deprecated("use surros_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const surros_msgs::srv::Relax_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  surros_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use surros_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const surros_msgs::srv::Relax_Request & msg)
{
  return surros_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<surros_msgs::srv::Relax_Request>()
{
  return "surros_msgs::srv::Relax_Request";
}

template<>
inline const char * name<surros_msgs::srv::Relax_Request>()
{
  return "surros_msgs/srv/Relax_Request";
}

template<>
struct has_fixed_size<surros_msgs::srv::Relax_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<surros_msgs::srv::Relax_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<surros_msgs::srv::Relax_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace surros_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const Relax_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Relax_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Relax_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace surros_msgs

namespace rosidl_generator_traits
{

[[deprecated("use surros_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const surros_msgs::srv::Relax_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  surros_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use surros_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const surros_msgs::srv::Relax_Response & msg)
{
  return surros_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<surros_msgs::srv::Relax_Response>()
{
  return "surros_msgs::srv::Relax_Response";
}

template<>
inline const char * name<surros_msgs::srv::Relax_Response>()
{
  return "surros_msgs/srv/Relax_Response";
}

template<>
struct has_fixed_size<surros_msgs::srv::Relax_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<surros_msgs::srv::Relax_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<surros_msgs::srv::Relax_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<surros_msgs::srv::Relax>()
{
  return "surros_msgs::srv::Relax";
}

template<>
inline const char * name<surros_msgs::srv::Relax>()
{
  return "surros_msgs/srv/Relax";
}

template<>
struct has_fixed_size<surros_msgs::srv::Relax>
  : std::integral_constant<
    bool,
    has_fixed_size<surros_msgs::srv::Relax_Request>::value &&
    has_fixed_size<surros_msgs::srv::Relax_Response>::value
  >
{
};

template<>
struct has_bounded_size<surros_msgs::srv::Relax>
  : std::integral_constant<
    bool,
    has_bounded_size<surros_msgs::srv::Relax_Request>::value &&
    has_bounded_size<surros_msgs::srv::Relax_Response>::value
  >
{
};

template<>
struct is_service<surros_msgs::srv::Relax>
  : std::true_type
{
};

template<>
struct is_service_request<surros_msgs::srv::Relax_Request>
  : std::true_type
{
};

template<>
struct is_service_response<surros_msgs::srv::Relax_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // SURROS_MSGS__SRV__DETAIL__RELAX__TRAITS_HPP_
