cmake_minimum_required(VERSION 3.26)
project(cpp-dev VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_CXX_SCAN_FOR_MODULES ON)

# ---- Main executable ----

add_library(math_module)
target_sources(math_module
  PUBLIC
    FILE_SET CXX_MODULES FILES
      src/math.cppm)
target_compile_features(math_module PUBLIC cxx_std_20)

if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
  target_compile_options(math_module PUBLIC -fmodules-ts)
endif()

add_executable(cpp-dev main.cpp)
target_link_libraries(cpp-dev PRIVATE math_module)
target_compile_features(cpp-dev PRIVATE cxx_std_20)



