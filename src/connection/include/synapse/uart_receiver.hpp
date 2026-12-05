#pragma once

#include "main.h"

#ifdef HAL_UART_MODULE_ENABLED

#include "synapse/callback.hpp"
#include "synapse/uart_port.hpp"

namespace syn::uart
{

class Receiver
{
public:
  explicit Receiver(PortBase & port, Callback callback);

private:
  PortBase & port_;
  const Callback callback_;
};

}  // namespace syn::uart

#endif