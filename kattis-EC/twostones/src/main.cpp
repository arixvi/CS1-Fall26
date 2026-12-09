/*
Problem: Two Stones Kattis Problem
Programmer: Ari Murillo
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Algorithm Steps:
1. Read N, the number of stones
2. If N is odd, Alice takes the last stone and wins
3. If N is even, Bob wins
4. Print the winner
*/

#include <iostream>
#include "twostones.hpp"

using namespace std;

int main() {
    int n;
    cin >> n;
    cout << winner(n) << endl;
    return 0;
}