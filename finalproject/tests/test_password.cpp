#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/password.hpp"

TEST_CASE("isCommon") {
    vector<string> words = {"password", "123456", "qwerty"};
    CHECK(isCommon(words, "password") == true);
    CHECK(isCommon(words, "qwerty") == true);
    CHECK(isCommon(words, "Zqx7!mkp") == false);
}

TEST_CASE("isTooShort") {
    CHECK(isTooShort("abc") == true);
    CHECK(isTooShort("abcdefg") == true);
    CHECK(isTooShort("abcdefgh") == false);
}

TEST_CASE("hasSpecial") {
    CHECK(hasSpecial("abc!def") == true);
    CHECK(hasSpecial("abcdef12") == false);
}

TEST_CASE("hasDigit") {
    CHECK(hasDigit("abc1") == true);
    CHECK(hasDigit("abcd") == false);
}

TEST_CASE("hasUpper") {
    CHECK(hasUpper("abcD") == true);
    CHECK(hasUpper("abcd") == false);
}

TEST_CASE("hasLower") {
    CHECK(hasLower("ABCd") == true);
    CHECK(hasLower("ABCD") == false);
}

TEST_CASE("isLong") {
    CHECK(isLong("abcdefghijk") == true);
    CHECK(isLong("abcdefghij") == false);
}

TEST_CASE("calcScore") {
    CHECK(calcScore("zqxvbnmk") == 1);
    CHECK(calcScore("Zqxvbnmk") == 2);
    CHECK(calcScore("Zqxvbnm7") == 3);
    CHECK(calcScore("Zqxvbnm7!") == 4);
    CHECK(calcScore("Zqxvbnm7!pl") == 5);
}

TEST_CASE("getGrade") {
    CHECK(getGrade(5) == "Excellent");
    CHECK(getGrade(4) == "Strong");
    CHECK(getGrade(3) == "Ok");
    CHECK(getGrade(2) == "Weak");
    CHECK(getGrade(1) == "Weak");
}

TEST_CASE("checkPassword") {
    vector<string> words = {"password", "123456"};
    SUBCASE("common password is rejected") {
        PasswordResult r = checkPassword(words, "password");
        CHECK(r.rejected == true);
        CHECK(r.reason == "Password is in the list of common passwords.");
    }
    SUBCASE("short password is rejected") {
        PasswordResult r = checkPassword(words, "Ab1!");
        CHECK(r.rejected == true);
        CHECK(r.reason == "Password is less than 8 characters long.");
    }
    SUBCASE("excellent password") {
        PasswordResult r = checkPassword(words, "Zqxvbnm7!pl");
        CHECK(r.rejected == false);
        CHECK(r.score == 5);
        CHECK(r.grade == "Excellent");
    }
}

TEST_CASE("loadWordList") {
    vector<string> words = loadWordList("data/Pwdb_top-100000.txt");
    CHECK(words.size() > 0);
    CHECK(isCommon(words, "password") == true);
}