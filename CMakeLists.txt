cmake_minimum_required(VERSION 3.14)
project(calc_test)
set(CMAKE_CXX_STANDARD 17)

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.15.2
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(test_calculator test_calculator.cpp calculator.cpp)
target_link_libraries(test_calculator gtest_main)

include(GoogleTest)
gtest_discover_tests(test_calculator)
