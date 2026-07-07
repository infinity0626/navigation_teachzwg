// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_msgs:msg/Sentry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "my_msgs/msg/sentry.hpp"


#ifndef MY_MSGS__MSG__DETAIL__SENTRY__BUILDER_HPP_
#define MY_MSGS__MSG__DETAIL__SENTRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_msgs/msg/detail/sentry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_msgs
{

namespace msg
{

namespace builder
{

class Init_Sentry_y
{
public:
  explicit Init_Sentry_y(::my_msgs::msg::Sentry & msg)
  : msg_(msg)
  {}
  ::my_msgs::msg::Sentry y(::my_msgs::msg::Sentry::_y_type arg)
  {
    msg_.y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_msgs::msg::Sentry msg_;
};

class Init_Sentry_x
{
public:
  explicit Init_Sentry_x(::my_msgs::msg::Sentry & msg)
  : msg_(msg)
  {}
  Init_Sentry_y x(::my_msgs::msg::Sentry::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Sentry_y(msg_);
  }

private:
  ::my_msgs::msg::Sentry msg_;
};

class Init_Sentry_hp
{
public:
  explicit Init_Sentry_hp(::my_msgs::msg::Sentry & msg)
  : msg_(msg)
  {}
  Init_Sentry_x hp(::my_msgs::msg::Sentry::_hp_type arg)
  {
    msg_.hp = std::move(arg);
    return Init_Sentry_x(msg_);
  }

private:
  ::my_msgs::msg::Sentry msg_;
};

class Init_Sentry_id
{
public:
  Init_Sentry_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Sentry_hp id(::my_msgs::msg::Sentry::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_Sentry_hp(msg_);
  }

private:
  ::my_msgs::msg::Sentry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_msgs::msg::Sentry>()
{
  return my_msgs::msg::builder::Init_Sentry_id();
}

}  // namespace my_msgs

#endif  // MY_MSGS__MSG__DETAIL__SENTRY__BUILDER_HPP_
