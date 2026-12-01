#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/lastfactorialdigit.hpp"

TEST_CASE("factorial") {
    CHECK(factorial(1) == 1);
    CHECK(factorial(3) == 6);
    CHECK(factorial(5) == 120);
    CHECK(factorial(10) == 3628800);
}

TEST_CASE("lastDigit") {
    CHECK(lastDigit(3) == 6);
    CHECK(lastDigit(4) == 4);
    CHECK(lastDigit(5) == 0);
    CHECK(lastDigit(10) == 0);
}