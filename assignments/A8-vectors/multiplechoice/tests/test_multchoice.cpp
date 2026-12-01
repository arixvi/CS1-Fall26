#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../src/multchoice.hpp"

TEST_CASE("gradeStudent") {
    vector<char> key = {'A', 'C', 'D', 'C', 'B'};
    SUBCASE("all correct") {
        vector<char> ans = {'A', 'C', 'D', 'C', 'B'};
        CHECK(gradeStudent(key, ans) == 5);
    }
    SUBCASE("some correct") {
        vector<char> ans = {'A', 'C', 'C', 'B', 'D'};
        CHECK(gradeStudent(key, ans) == 2);
    }
    SUBCASE("none correct") {
        vector<char> ans = {'B', 'A', 'A', 'A', 'A'};
        CHECK(gradeStudent(key, ans) == 0);
    }
}

TEST_CASE("sortStudents") {
    vector<Student> v = {{1234, 5}, {4321, 2}, {800, 2}};
    SUBCASE("GRADE_DESC with a tie") {
        sortStudents(v, "GRADE_DESC");
        CHECK(v[0].id == 1234);
        CHECK(v[1].id == 800);
        CHECK(v[2].id == 4321);
    }
    SUBCASE("STUDENT_ID_DESC") {
        sortStudents(v, "STUDENT_ID_DESC");
        CHECK(v[0].id == 4321);
        CHECK(v[2].id == 800);
    }
}