#include <cassert>
#include <cmath>
#include <numbers>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

double area(int n, double radius) {
  assert(n > 2 && radius > 0.0);

  return 0.5 * n * radius * radius * std::sin(2.0 * std::numbers::pi / n);
}

int n_from_delta(double delta) {
  assert(delta < 0.5 * std::numbers::pi && delta > 0.0);

  int i{3};
  for (; std::numbers::pi - delta >= area(i, 1.0); ++i);

  return i;
}

TEST_CASE("Testing the area function") {
  CHECK(area(3, 1.0) == doctest::Approx(1.299038));
  CHECK(area(10, 1.0) == doctest::Approx(2.938926));
  CHECK(area(5, 2.0) == doctest::Approx(9.510565));
  CHECK(area(4, 2.0) == doctest::Approx(8.0));
}

TEST_CASE("Testing the n_from_delta function") {
  CHECK(n_from_delta(1.5) == 4);
  CHECK(n_from_delta(1.0) == 5);
  CHECK(n_from_delta(0.5) == 7);
  CHECK(n_from_delta(0.2) == 11);
  CHECK(n_from_delta(0.1) == 15);
}
