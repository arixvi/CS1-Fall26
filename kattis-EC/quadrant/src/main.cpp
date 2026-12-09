/*
Problem: Quadrant Selection Kattis Problem
Programmer: Ari Murillo
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Algorithm Steps:
1. Read x and y
2. Check the signs of x and y:
   - x+, y+ -> 1    x-, y+ -> 2
   - x-, y- -> 3    x+, y- -> 4
3. Print the quadrant number
*/

#include <iostream>
#include "quadrant.hpp"

using namespace std;

int main() {
    int x, y;
    cin >> x >> y;
    cout << quadrant(x, y) << endl;
    return 0;
}