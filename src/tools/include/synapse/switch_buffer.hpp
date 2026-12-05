#pragma once

#include <cstdint>

#include "main.h"

namespace syn
{

template <typename T>
class SwitchBuffer
{
public:
  SwitchBuffer() = default;
  static constexpr size_t size = sizeof(T);
  T & interface() { return buffer_.interface; }
  uint8_t* data() { return &buffer_.data[0]; }

private:
  union __buffer {
    uint8_t data[size];
    T interface;
  } buffer_;
};

}  // namespace syn
