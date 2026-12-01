/*
Problem: Testing LEDs Kattis Problem
Programmer: Ari Murillo
Date: 11/29/2026
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Algorithm Steps:
1. Read n, the number of test results
2. Make a dynamic vector to hold the times the LED was off
3. For each result, read the time and status
   - if status is 0 (off), add the time to the vector
4. Find the smallest off time (or -1 if none)
5. Print the result
6. Delete the dynamic vector
*/

#include <iostream>
#include <vector>
#include "testingleds.hpp"

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> *offTimes = new vector<int>; 
    for (int i = 0; i < n; i++) {
        int time, status;
        cin >> time >> status;
        if (status == 0)
            offTimes->push_back(time);
    }
    cout << firstOff(*offTimes) << endl;
    delete offTimes;
    return 0;
}