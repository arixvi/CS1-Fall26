#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest.h> // FIXME: adjust the path as needed #fixed#
#include "../includes/num_system.hpp"

TEST_CASE("Testing decToBin function")
{
    SUBCASE("Typical case")
    {
        CHECK(decToBin(10) == "1010");
    }
    SUBCASE("Edge case: zero")
    {
        CHECK(decToBin(0) == "0");
    }
    // FIXME5: Add 2 more test cases to cover edge cases #fixed#
    SUBCASE("Edge case: one")
    {
        CHECK(decToBin(1) == "1");
    }
    SUBCASE("All ones")
    {
        CHECK(decToBin(255) == "11111111");
    }
}

TEST_CASE("Testing binToDec function")
{
    SUBCASE("Typical case")
    {
        CHECK(binToDec("1010") == 10);
    }
    SUBCASE("Edge case: zero")
    {
        CHECK(binToDec("0") == 0);
    }
    // FIXME6: Add 2 more test cases to cover edge cases #fixed#
    SUBCASE("Edge case: one")
    {
        CHECK(binToDec("1") == 1);
    }
    SUBCASE("All ones")
    {
        CHECK(binToDec("11111111") == 255);
    }
}

// FIXME7: Write test cases (with at least 2 subcases) for decToOct function declared in num_system.hpp #fixed#
TEST_CASE("Testing decToOct function")
{
    SUBCASE("Typical case")
    {
        CHECK(decToOct(123) == "173");
    }
    SUBCASE("Exactly the base")
    {
        CHECK(decToOct(8) == "10");
    }
}

// FIXME8: Write test cases (with at least 2 subcases) for octToDec function declared in num_system.hpp #fixed#
TEST_CASE("Testing octToDec function")
{
    SUBCASE("Typical case")
    {
        CHECK(octToDec("173") == 123);
    }
    SUBCASE("Single digit")
    {
        CHECK(octToDec("7") == 7);
    }
}