#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/carrots.hpp"

TEST_CASE("carrots") {
    CHECK(carrots(2, 1) == 1);
    CHECK(carrots(1, 0) == 0);
    CHECK(carrots(5, 3) == 3);
    CHECK(carrots(1, 1000) == 1000);
    CHECK(carrots(1000, 1) == 1);
}