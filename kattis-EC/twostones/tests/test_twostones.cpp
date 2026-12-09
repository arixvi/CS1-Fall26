#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/twostones.hpp"

TEST_CASE("winner") {
    CHECK(winner(1) == "Alice");
    CHECK(winner(2) == "Bob");
    CHECK(winner(7) == "Alice");
    CHECK(winner(100) == "Bob");
    CHECK(winner(10000001) == "Alice");
}