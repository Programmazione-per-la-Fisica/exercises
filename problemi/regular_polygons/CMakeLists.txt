set(CMAKE_CXX_STANDARD 20)

add_executable(regular_polygons.out regular_polygons.cpp)
target_include_directories(regular_polygons.out PRIVATE ${DOCTEST_INCLUDE_DIR})
add_test(NAME regular_polygons.out COMMAND regular_polygons.out)
