#include <catch2/catch_test_macros.hpp>

#include "ecosim/version.hpp"

TEST_CASE("version string is not empty")
{
    REQUIRE_FALSE(ecosim::version().empty());
}

#include <limits>

TEST_CASE("sanitizer check: heap overflow (delete me)")
{
    int* data = new int[3]{};
    volatile int index = 3; // one past the end
    int value = data[index];
    delete[] data;
    REQUIRE(value == 0);
}

TEST_CASE("sanitizer check: signed overflow (delete me)")
{
    volatile int one = 1;
    int x = std::numeric_limits<int>::max();
    x += one; // signed overflow is undefined behaviour
    REQUIRE(x != 0);
}
