// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from my_msgs:msg/Sentry.idl
// generated code does not contain a copyright notice

#include "my_msgs/msg/detail/sentry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_my_msgs
const rosidl_type_hash_t *
my_msgs__msg__Sentry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x48, 0x64, 0x8f, 0x9e, 0xfb, 0xf0, 0xd3, 0x8e,
      0x7f, 0x7b, 0x0b, 0x51, 0xc5, 0xa6, 0x67, 0x35,
      0xd3, 0x0f, 0xf7, 0x26, 0x0b, 0x48, 0x6f, 0xd8,
      0xb8, 0x4e, 0x58, 0x57, 0xe1, 0x5f, 0x64, 0xd3,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char my_msgs__msg__Sentry__TYPE_NAME[] = "my_msgs/msg/Sentry";

// Define type names, field names, and default values
static char my_msgs__msg__Sentry__FIELD_NAME__id[] = "id";
static char my_msgs__msg__Sentry__FIELD_NAME__hp[] = "hp";
static char my_msgs__msg__Sentry__FIELD_NAME__x[] = "x";
static char my_msgs__msg__Sentry__FIELD_NAME__y[] = "y";

static rosidl_runtime_c__type_description__Field my_msgs__msg__Sentry__FIELDS[] = {
  {
    {my_msgs__msg__Sentry__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {my_msgs__msg__Sentry__FIELD_NAME__hp, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {my_msgs__msg__Sentry__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {my_msgs__msg__Sentry__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
my_msgs__msg__Sentry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {my_msgs__msg__Sentry__TYPE_NAME, 18, 18},
      {my_msgs__msg__Sentry__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 id\n"
  "int32 hp\n"
  "float32 x\n"
  "float32 y";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
my_msgs__msg__Sentry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {my_msgs__msg__Sentry__TYPE_NAME, 18, 18},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 37, 37},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
my_msgs__msg__Sentry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *my_msgs__msg__Sentry__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
