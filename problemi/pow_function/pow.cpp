#include <cassert>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

double pow(double base, int exponent) {
  if (base == 0.0) {
    return exponent != 0 ? 0.0 : 1.0;
  }

  if (exponent < 0) {
    base = 1.0 / base;
    exponent = -exponent;
  }

  double result{1.0};
  for (int i{0}; i != exponent; ++i) {
    result *= base;
  }
  return result;
}

TEST_CASE("Testing the pow function") {
  CHECK(pow(0.0, 0) == doctest::Approx(1.0));

  CHECK(pow(0.0, 1) == doctest::Approx(0.0));
  CHECK(pow(0.0, 2) == doctest::Approx(0.0));
  CHECK(pow(0.0, 4) == doctest::Approx(0.0));

  CHECK(pow(2.0, -2) == doctest::Approx(0.25));
  CHECK(pow(0.1, -5) == doctest::Approx(100000.0));
  CHECK(pow(5.0, -4) == doctest::Approx(0.0016));

  CHECK(pow(2.0, 0) == doctest::Approx(1.0));
  CHECK(pow(0.1, 0) == doctest::Approx(1.0));
  CHECK(pow(50.0, 0) == doctest::Approx(1.0));

  CHECK(pow(2.0, 1) == doctest::Approx(2.0));
  CHECK(pow(2.0, 3) == doctest::Approx(8.0));
  CHECK(pow(4.0, 3) == doctest::Approx(64.0));
  CHECK(pow(5.0, 3) == doctest::Approx(125.0));
  CHECK(pow(10.0, 8) == doctest::Approx(100000000.0));

  CHECK(pow(-2.0, 1) == doctest::Approx(-2.0));
  CHECK(pow(-2.0, 3) == doctest::Approx(-8.0));
  CHECK(pow(-4.0, 2) == doctest::Approx(16.0));
  CHECK(pow(-5.0, 3) == doctest::Approx(-125.0));
  CHECK(pow(-10.0, 8) == doctest::Approx(100000000.0));
}
