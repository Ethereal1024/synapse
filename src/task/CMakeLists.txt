cmake_minimum_required(VERSION 3.16)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(task LANGUAGES CXX)

add_library(${PROJECT_NAME} STATIC
  src/loon.cpp
  src/syn_task.cpp
)

target_include_directories(${PROJECT_NAME} PUBLIC
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(${PROJECT_NAME} PUBLIC
  syn::defs
  vtb::design
  stm32cubemx
)

add_library(syn::task ALIAS ${PROJECT_NAME})