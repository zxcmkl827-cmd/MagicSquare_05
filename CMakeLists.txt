cmake_minimum_required(VERSION 3.20)

project(MagicSquare LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(magic_square_entity
  src/entity/user.cpp
)

target_include_directories(magic_square_entity
  PUBLIC
    include
)

enable_testing()

find_package(GTest CONFIG QUIET)

if(GTest_FOUND)
  add_executable(magic_square_entity_tests
    tests/entity/user_test.cpp
  )

  target_link_libraries(magic_square_entity_tests
    PRIVATE
      magic_square_entity
      GTest::gtest_main
  )

  include(GoogleTest)
  gtest_discover_tests(magic_square_entity_tests)
endif()


