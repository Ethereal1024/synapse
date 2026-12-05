#pragma once

#include "main.h"
#include "FreeRTOS.h"

namespace syn
{

#if (configMAX_PRIORITIES >= 56)
enum class Priority : uint32_t
{
  // clang-format off
  None          = 0,
  Idle          = 1,
  Low           = 8,
  Low1          = 8 + 1,
  Low2          = 8 + 2,
  Low3          = 8 + 3,
  Low4          = 8 + 4,
  Low5          = 8 + 5,
  Low6          = 8 + 6,
  Low7          = 8 + 7,
  BelowNormal   = 16,
  BelowNormal1  = 16 + 1,
  BelowNormal2  = 16 + 2,
  BelowNormal3  = 16 + 3,
  BelowNormal4  = 16 + 4,
  BelowNormal5  = 16 + 5,
  BelowNormal6  = 16 + 6,
  BelowNormal7  = 16 + 7,
  Normal        = 24,
  Normal1       = 24 + 1,
  Normal2       = 24 + 2,
  Normal3       = 24 + 3,
  Normal4       = 24 + 4,
  Normal5       = 24 + 5,
  Normal6       = 24 + 6,
  Normal7       = 24 + 7,
  AboveNormal   = 32,
  AboveNormal1  = 32 + 1,
  AboveNormal2  = 32 + 2,
  AboveNormal3  = 32 + 3,
  AboveNormal4  = 32 + 4,
  AboveNormal5  = 32 + 5,
  AboveNormal6  = 32 + 6,
  AboveNormal7  = 32 + 7,
  High          = 40,
  High1         = 40 + 1,
  High2         = 40 + 2,
  High3         = 40 + 3,
  High4         = 40 + 4,
  High5         = 40 + 5,
  High6         = 40 + 6,
  High7         = 40 + 7,
  Realtime      = 48,
  Realtime1     = 48 + 1,
  Realtime2     = 48 + 2,
  Realtime3     = 48 + 3,
  Realtime4     = 48 + 4,
  Realtime5     = 48 + 5,
  Realtime6     = 48 + 6,
  Realtime7     = 48 + 7,
  ISR = 56
  // clang-format on
};
#elif (configMAX_PRIORITIES >= 7)
enum class Priority : uint32_t
{
  // clang-format off
  None          = 0,
  Idle          = 1,
  Low           = 2,
  BelowNormal   = 3,
  Normal        = 4,
  AboveNormal   = 5,
  High          = 6,
  Realtime      = 7
  // clang-format on
};
#else
#error Synapse priority not supported.
#endif

enum class Status : uint8_t
{
  OK = 0x00U,
  ERROR = 0x01U,
  BUSY = 0x02U,
  TIMEOUT = 0x03U
};

enum ErrorType : uint8_t
{
  UNKNOWN = 0x00U,
  INIT_FAILED = 0x01U
};

void delay(uint32_t millisec);

}  // namespace syn


#if defined(STM32F0) || defined(STM32F1) || defined(STM32F3) || defined(STM32G0) || \
  defined(STM32G4) || defined(STM32L0) || defined(STM32L1)
#define SYN_DMA_CHANNEL
#elif defined(STM32F2) || defined(STM32F4) || defined(STM32F7) || defined(STM32L4) || \
  defined(STM32H7) || defined(STM32L4PLUS)
#define SYN_DMA_STREAM
#endif

#define SYN_PACK struct  __attribute__((packed))