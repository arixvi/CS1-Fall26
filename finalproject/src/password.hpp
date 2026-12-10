#pragma once

#include <string>
#include <vector>

using namespace std;

// holds the result of checking one password
struct PasswordResult {
    bool rejected;
    string reason;
    int score;
    string grade;
};

// file IO
vector<string> loadWordList(string fileName);

// rejection checks
bool isCommon(const vector<string> & words, string password);
bool isTooShort(string password);

// scoring checks 
bool hasSpecial(string password);
bool hasDigit(string password);
bool hasUpper(string password);
bool hasLower(string password);
bool isLong(string password);

// score and grade
int calcScore(string password);
string getGrade(int score);

// runs all checks on one password
PasswordResult checkPassword(const vector<string> & words, string password);

// prints the result
void printResult(const PasswordResult & result);
