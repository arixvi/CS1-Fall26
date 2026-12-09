#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/faktor.hpp"

TEST_CASE("minCitations") {
    CHECK(minCitations(38, 24) == 875);
    CHECK(minCitations(1, 100) == 100);
    CHECK(minCitations(1, 1) == 1);
    CHECK(minCitations(100, 100) == 9901);
    CHECK(minCitations(100, 1) == 1);
}