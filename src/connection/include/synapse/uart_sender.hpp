#pragma once

#include "main.h"

#ifdef HAL_UART_MODULE_ENABLED

#include "synapse/uart_port.hpp"

namespace syn::uart
{

class Sender
{
public:
  explicit Sender(PortBase & port);

  void send(const uint8_t * data, size_t len);
  void send_async(const uint8_t * data, size_t len);

  void register_tx_callback(Callback callback);

private:
  PortBase & port_;
};

}  // namespace syn::uart

#endif