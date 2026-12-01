#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/testingleds.hpp"

TEST_CASE("firstOff") {
    SUBCASE("never off") {
        vector<int> v;
        CHECK(firstOff(v) == -1);
    }
    SUBCASE("one off time") {
        vector<int> v = {42};
        CHECK(firstOff(v) == 42);
    }
    SUBCASE("smallest is in the middle") {
        vector<int> v = {300, 5, 900};
        CHECK(firstOff(v) == 5);
    }
}