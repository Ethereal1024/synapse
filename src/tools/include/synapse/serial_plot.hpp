#pragma once

#include "main.h"

#ifdef HAL_UART_MODULE_ENABLED

#include <cstdint>
#include <vector>

#include "synapse/switch_buffer.hpp"
#include "synapse/uart.hpp"

namespace syn
{

template <typename T>
class SerialPlot
{
public:
  explicit SerialPlot(uart::PortBase & port, Callback callback)
  : sender_(port), receiver_(port, callback)
  {
  }
  T & interface() { return buffer_.interface(); }

private:
  uart::Sender sender_;
  uart::Receiver receiver_;
  SwitchBuffer<T> buffer_;
};

}  // namespace syn

#endif