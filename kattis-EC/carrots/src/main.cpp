/*
Problem: Solving for Carrots Kattis Problem
Programmer: Ari Murillo
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Algorithm Steps:
1. Read N (contestants) and P (problems solved)
2. Read and skip the N description lines
3. Mr. Carrot gets one carrot per problem solved
4. Print P
*/

#include <iostream>
#include <string>
#include "carrots.hpp"

using namespace std;

int main() {
    int n, p;
    cin >> n >> p;
    cin.ignore(1000, '\n');
    string line;
    for (int i = 0; i < n; i++)
        getline(cin, line);     // descriptions aren't needed
    cout << carrots(n, p) << endl;
    return 0;
}