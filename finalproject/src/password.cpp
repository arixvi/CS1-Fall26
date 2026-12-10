#include <iostream>
#include <fstream>
#include <cctype>
#include "password.hpp"

// reads every line of the word list file into a vector
vector<string> loadWordList(string fileName) {
    vector<string> words;
    ifstream fin(fileName);
    string word;
    //getline() reads the file one full line at a time
    //reference:  https://cplusplus.com/reference/string/string/getline/
    while (getline(fin, word))
        words.push_back(word);
    fin.close();
    return words;
}

// true if the password is in the common word list
bool isCommon(const vector<string> & words, string password) {
    int size = words.size();
    for (int i = 0; i < size; i++)
        if (words[i] == password)
            return true;
    return false;
}

// true if the password is less than 8 characters
bool isTooShort(string password) {
    return password.length() < 8;
}

// true if the password has a character that is not a letter or digit
bool hasSpecial(string password) {
    int size = password.length();
    for (int i = 0; i < size; i++)
    // isalnum() is true for a letter or a digit, so !isalnum() means special character
    // reference: https://cplusplus.com/reference/cctype/isalnum/
        if (!isalnum(password[i]))
            return true;
    return false;
}

// true if the password has at least one digit
bool hasDigit(string password) {
    int size = password.length();
    for (int i = 0; i < size; i++)
        if (isdigit(password[i]))
            return true;
    return false;
}

// true if the password has at least one uppercase letter
bool hasUpper(string password) {
    int size = password.length();
    for (int i = 0; i < size; i++)
    // isupper() chceks for an uppercase letter
    // reference: https://cplusplus.com/reference/cctype/isupper/
        if (isupper(password[i]))
            return true;
    return false;
}

// true if the password has at least one lowercase letter
bool hasLower(string password) {
    int size = password.length();
    for (int i = 0; i < size; i++)
    // islower() checks for a lowercase letter
    // reference: https://cplusplus.com/reference/cctype/islower/
        if (islower(password[i]))
            return true;
    return false;
}

// true if the password is longer than 10 characters
bool isLong(string password) {
    return password.length() > 10;
}

// adds 1 point for each check that passes
int calcScore(string password) {
    int score = 0;
    if (hasSpecial(password))
        score++;
    if (hasDigit(password))
        score++;
    if (hasUpper(password))
        score++;
    if (hasLower(password))
        score++;
    if (isLong(password))
        score++;
    return score;
}

// turns the score into a grade
string getGrade(int score) {
    if (score == 5)
        return "Excellent";
    else if (score == 4)
        return "Strong";
    else if (score == 3)
        return "Ok";
    else
        return "Weak";
}

// checks the password and fills in a PasswordResult
PasswordResult checkPassword(const vector<string> & words, string password) {
    PasswordResult result = {false, "", 0, ""};
    if (isCommon(words, password)) {
        result.rejected = true;
        result.reason = "Password is in the list of common passwords.";
    }
    else if (isTooShort(password)) {
        result.rejected = true;
        result.reason = "Password is less than 8 characters long.";
    }
    else {
        result.score = calcScore(password);
        result.grade = getGrade(result.score);
    }
    return result;
}

// prints the result to the screen
void printResult(const PasswordResult & result) {
    if (result.rejected) {
        cout << "REJECTED: " << result.reason << endl;
    }
    else {
        cout << "Score: " << result.score << "/5" << endl;
        cout << "Strength: " << result.grade << endl;
    }
}