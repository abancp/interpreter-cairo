cmake_minimum_required(VERSION 3.10)
project(luminix)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(luminix
  src/main.cpp
  src/scanner.cpp
  src/tokenizer.cpp
)

add_executable(luminixTest
  test/scanner.test.cpp
)
