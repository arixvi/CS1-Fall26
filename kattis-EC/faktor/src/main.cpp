/*
Problem: Faktor Kattis Problem
Programmer: Ari Murillo
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Algorithm Steps:
1. Read A (articles) and I (impact factor)
2. The impact factor is citations / articles, rounded up
3. To round up to I, we need more than A * (I - 1) citations
4. So the minimum is A * (I - 1) + 1
5. Print the result
*/

#include <iostream>
#include "faktor.hpp"

using namespace std;

int main() {
    int a, i;
    cin >> a >> i;
    cout << minCitations(a, i) << endl;
    return 0;
}