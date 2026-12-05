cmake_minimum_required(VERSION 3.16)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(synapse LANGUAGES CXX)

add_subdirectory(src/bridge)
add_subdirectory(src/connection)
add_subdirectory(src/defs)
add_subdirectory(src/device)
add_subdirectory(src/task)
add_subdirectory(src/tools)
add_subdirectory(src/error)

add_library(${PROJECT_NAME} STATIC
  src/synapse.cpp
)

target_include_directories(${PROJECT_NAME} PUBLIC
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(${PROJECT_NAME} PUBLIC
  stm32cubemx
  syn::bridge
  syn::connection
  syn::device
  syn::defs
  syn::task
  syn::tools
  syn::error
)

add_library(synapse ALIAS ${PROJECT_NAME})