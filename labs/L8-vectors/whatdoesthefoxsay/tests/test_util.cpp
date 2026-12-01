#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest.h> // FIXME: adjust the path as needed
#include "../src/util.hpp"

TEST_CASE("Testing erase_animal_sound function")
{
    vector<string> recordings = {"bo", "boo", "meow", "bo", "ba", "wooon", "bo"};
    erase_animal_sound(recordings, "bo");
    vector<string> expected = {"boo", "meow", "ba", "wooon"};
    CHECK(recordings == expected);
    // FIXME5: add 2 more test cases
    vector<string> recordings2 = {"woof", "woof", "woof"};
    erase_animal_sound(recordings2, "woof");
    vector<string> expected2 = {};
    CHECK(recordings2 == expected2);

    vector<string> recordings3 = {"toot", "ow", "wa"};
    erase_animal_sound(recordings3, "moo");
    vector<string> expected3 = {"toot", "ow", "wa"};
    CHECK(recordings3 == expected3);
}

TEST_CASE("Testing fox_says function")
{
    vector<string> recordings = {"bo", "boo", "meow", "bo", "ba", "wooon", "bo"};
    erase_animal_sound(recordings, "bo");
    // after animal sounds are deleted
    string ans = fox_says(recordings);
    cerr << "ans = " << ans << endl;
    CHECK(ans == "boo meow ba wooon");
    // FIXME6: add 2 more test cases
    vector<string> recordings2 = {"wa", "pa", "pa", "pa", "pow"};
    erase_animal_sound(recordings2, "pa");
    CHECK(fox_says(recordings2) == "wa pow");

    vector<string> recordings3 = {"ring"};
    CHECK(fox_says(recordings3) == "ring");
}