#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "../../../doctest/doctest.h" // FIXME - update the path to doctest.h as per your lab structure #fixed#
#include "../src/hailstone.hpp"

TEST_CASE("Testing hailstone::h_sum function")
{
    SUBCASE("Testing with small values of n")
    {
        CHECK(hailstone::h_sum(1) == 1);
        CHECK(hailstone::h_sum(2) == 3);
        CHECK(hailstone::h_sum(3) == 49);
        CHECK(hailstone::h_sum(4) == 7);
    }
    
}
// FIXME6 - add at least 3 test cases to test the function with larger values of n #fixed# 
TEST_CASE("Testing hailstone::h_sum with larger values of n")
{
    CHECK(hailstone::h_sum(7) == 288);
    CHECK(hailstone::h_sum(10) == 46);
    CHECK(hailstone::h_sum(27) == 101440);
}