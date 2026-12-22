set(CMAKE_CXX_STANDARD 20)

add_executable(statistics.out statistics.cpp)
target_include_directories(statistics.out PRIVATE ${DOCTEST_INCLUDE_DIR})
add_test(NAME statistics.out COMMAND statistics.out)
