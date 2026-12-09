#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/oddities.hpp"

TEST_CASE("describe") {
    CHECK(describe(10) == "10 is even");
    CHECK(describe(9) == "9 is odd");
    CHECK(describe(-5) == "-5 is odd");
    CHECK(describe(0) == "0 is even");
    CHECK(describe(-10) == "-10 is even");
}