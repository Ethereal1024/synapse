cmake_minimum_required(VERSION 3.16)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(connection LANGUAGES CXX)

add_library(${PROJECT_NAME} STATIC
  src/callback.cpp
  src/can_port.cpp
  src/can_receiver.cpp
  src/can_sender.cpp
  src/uart_port.cpp
  src/uart_receiver.cpp
  src/uart_sender.cpp
)

target_include_directories(${PROJECT_NAME} PUBLIC
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(${PROJECT_NAME} PUBLIC
  stm32cubemx
  syn::error
  syn::defs
)

add_library(syn::${PROJECT_NAME} ALIAS ${PROJECT_NAME})