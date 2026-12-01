/*
Problem: Last Factorial Digit Kattis Problem
Programmer: Ari Murillo
Date: 11/30/2026
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Algorithm Steps:
1. Read T, the number of test cases
2. Make a dynamic int to hold each N
3. For each test case:
   a. read N
   b. find N! with a recursive factorial function
   c. print the last digit (N! % 10)
4. Delete the dynamic int
*/

#include <iostream>
#include "lastfactorialdigit.hpp"

using namespace std;

int main() {
    int t;
    cin >> t;
    int *n = new int;   
    for (int i = 0; i < t; i++) {
        cin >> *n;
        cout << lastDigit(*n) << endl;
    }
    delete n;
    return 0;
}