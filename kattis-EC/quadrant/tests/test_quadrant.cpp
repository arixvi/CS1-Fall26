#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/quadrant.hpp"

TEST_CASE("quadrant") {
    CHECK(quadrant(12, 5) == 1);
    CHECK(quadrant(-5, 7) == 2);
    CHECK(quadrant(-1, -1) == 3);
    CHECK(quadrant(9, -13) == 4);
    CHECK(quadrant(-1000, 1000) == 2);
}