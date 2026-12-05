#pragma once

#include "main.h"

#ifdef HAL_CAN_MODULE_ENABLED

#include "synapse/can_port.hpp"

namespace syn::can
{

class Receiver
{
public:
  explicit Receiver(Port & port, uint32_t frame_id, Callback callback, bool extended = false);

  uint32_t get_frame_id();

private:
  uint32_t frame_id_;
  Port & port_;
  const Callback callback_;
};

}  // namespace syn::can

#endif