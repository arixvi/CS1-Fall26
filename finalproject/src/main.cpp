/*
Program: Password Strength Meter
Programmer: Ari Murillo
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Description:
A program that checks how strong a password is. The password is rejected if
it is shorter than 8 characters or if it appears in the top 100,000 most common 
passwords list. It gets a score out of 5 and a grade from weak to excellent. 
Excellent (5), Strong (4), Ok (3), or Weak (1-2).


Algorithm Steps:
1. Load the common password list from the data file into a vector
2. Show a menu: check a password, show the scoring rules, or quit
3. If checking a password:
   a. read the password
   b. reject it if it is common or shorter than 8 characters
   c. otherwise add 1 point each for a special character, digit,
      uppercase letter, lowercase letter, and length over 10
   d. print the score and grade
4. Repeat until the user quits
*/

#include <iostream>
#include <string>
#include <vector>
#include "password.hpp"

using namespace std;

void showRules();

int main() {
    vector<string> words = loadWordList("data/Pwdb_top-100000.txt");
    if (words.size() == 0) {
        cout << "Error: could not load data/Pwdb_top-100000.txt" << endl;
        return 1;
    }

    string choice;
    do {
        cout << endl << "===== Password Strength Meter =====" << endl;
        cout << "1. Check a password" << endl;
        cout << "2. Show scoring rules" << endl;
        cout << "3. Quit" << endl;
        cout << "Enter your choice: ";
        getline(cin, choice);

        if (choice == "1") {
            string password;
            cout << "Enter a password: ";
            getline(cin, password);
            printResult(checkPassword(words, password));
        }
        else if (choice == "2") {
            showRules();
        }
        else if (choice != "3") {
            cout << "Invalid choice. Enter 1, 2, or 3." << endl;
        }
    } while (choice != "3");

    cout << "Goodbye!" << endl;
    return 0;
}

void showRules() {
    cout << "Rejected if: in the common password list, or less than 8 characters" << endl;
    cout << "1 point each for: special character, digit, uppercase, lowercase, length > 10" << endl;
    cout << "5 = Excellent, 4 = Strong, 3 = Ok, 1-2 = Weak" << endl;
}