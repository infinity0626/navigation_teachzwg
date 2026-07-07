// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_msgs:msg/Sentry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "my_msgs/msg/sentry.hpp"


#ifndef MY_MSGS__MSG__DETAIL__SENTRY__STRUCT_HPP_
#define MY_MSGS__MSG__DETAIL__SENTRY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_msgs__msg__Sentry __attribute__((deprecated))
#else
# define DEPRECATED__my_msgs__msg__Sentry __declspec(deprecated)
#endif

namespace my_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Sentry_
{
  using Type = Sentry_<ContainerAllocator>;

  explicit Sentry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->hp = 0l;
      this->x = 0.0f;
      this->y = 0.0f;
    }
  }

  explicit Sentry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->hp = 0l;
      this->x = 0.0f;
      this->y = 0.0f;
    }
  }

  // field types and members
  using _id_type =
    uint8_t;
  _id_type id;
  using _hp_type =
    int32_t;
  _hp_type hp;
  using _x_type =
    float;
  _x_type x;
  using _y_type =
    float;
  _y_type y;

  // setters for named parameter idiom
  Type & set__id(
    const uint8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__hp(
    const int32_t & _arg)
  {
    this->hp = _arg;
    return *this;
  }
  Type & set__x(
    const float & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const float & _arg)
  {
    this->y = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_msgs::msg::Sentry_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_msgs::msg::Sentry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_msgs::msg::Sentry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_msgs::msg::Sentry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_msgs::msg::Sentry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_msgs::msg::Sentry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_msgs::msg::Sentry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_msgs::msg::Sentry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_msgs::msg::Sentry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_msgs::msg::Sentry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_msgs__msg__Sentry
    std::shared_ptr<my_msgs::msg::Sentry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_msgs__msg__Sentry
    std::shared_ptr<my_msgs::msg::Sentry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Sentry_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->hp != other.hp) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    return true;
  }
  bool operator!=(const Sentry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Sentry_

// alias to use template instance with default allocator
using Sentry =
  my_msgs::msg::Sentry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace my_msgs

#endif  // MY_MSGS__MSG__DETAIL__SENTRY__STRUCT_HPP_
