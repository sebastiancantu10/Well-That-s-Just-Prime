#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/prime.hpp"

TEST_CASE("Prime Factorization Tests") {

    Factorizer f;

    SECTION("Edge cases") {
        REQUIRE(f.prime_factorize(0).empty());
        REQUIRE(f.prime_factorize(1).empty());
    }

    SECTION("Prime numbers") {
        REQUIRE(f.prime_factorize(19) == std::vector<int>{19});
        REQUIRE(f.prime_factorize(17) == std::vector<int>{17});
    }

    SECTION("Composite numbers") {
        REQUIRE(f.prime_factorize(16) == std::vector<int>{2,2,2,2});
        REQUIRE(f.prime_factorize(10) == std::vector<int>{2,5});
    }
}
