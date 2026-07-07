// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_msgs:msg/Sentry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "my_msgs/msg/sentry.h"


#ifndef MY_MSGS__MSG__DETAIL__SENTRY__STRUCT_H_
#define MY_MSGS__MSG__DETAIL__SENTRY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Sentry in the package my_msgs.
typedef struct my_msgs__msg__Sentry
{
  uint8_t id;
  int32_t hp;
  float x;
  float y;
} my_msgs__msg__Sentry;

// Struct for a sequence of my_msgs__msg__Sentry.
typedef struct my_msgs__msg__Sentry__Sequence
{
  my_msgs__msg__Sentry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_msgs__msg__Sentry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_MSGS__MSG__DETAIL__SENTRY__STRUCT_H_
