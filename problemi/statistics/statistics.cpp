#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <cmath>
#include <stdexcept>
#include <vector>

#include "doctest.h"

struct Statistics {
  double mean;
  double sigma;
};

Statistics compute_statistics(std::vector<double> const& data) {
  auto const N = std::ssize(data);

  if (N < 2) {
    throw std::runtime_error("Not enough data to compute statistics");
  }

  double sum{};
  double sum2{};
  for (double entry : data) {
    sum += entry;
    sum2 += entry * entry;
  }

  return {sum / N, std::sqrt(sum2 * N - sum * sum) / N};
}

TEST_CASE("Test statistics function") {

  {
    std::vector<double> empty{};
    CHECK_THROWS_AS(compute_statistics(empty), std::runtime_error);
  }

  {
    std::vector<double> measure{1.0};
    CHECK_THROWS_AS(compute_statistics(measure), std::runtime_error);
  }

  {
    std::vector<double> measures{1.0, 2.0, 3.0, 4.0, 5.0};
    auto stats = compute_statistics(measures);

    CHECK(stats.mean == doctest::Approx(3.0));
    CHECK(stats.sigma == doctest::Approx(std::sqrt(2.0)));
  }
}