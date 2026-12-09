/*
Problem: Oddities Kattis Problem
Programmer: Ari Murillo
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Algorithm Steps:
1. Read n, the number of test cases
2. For each test case:
   a. read x
   b. if x % 2 is not 0, x is odd; otherwise x is even
   c. print "x is odd" or "x is even"
*/

#include <iostream>
#include "oddities.hpp"

using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cout << describe(x) << endl;
    }
    return 0;
}