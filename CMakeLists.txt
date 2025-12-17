cmake_minimum_required(VERSION 3.10)
project(luminix)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

find_package(PkgConfig REQUIRED)
pkg_check_modules(CAIRO REQUIRED cairo)

include_directories(${CAIRO_INCLUDE_DIRS})

add_executable(luminix
  src/main.cpp
  src/scanner.cpp
  src/tokenizer.cpp
  src/parser.cpp
  src/interpreter.cpp
)

target_link_libraries(luminix ${CAIRO_LIBRARIES})
