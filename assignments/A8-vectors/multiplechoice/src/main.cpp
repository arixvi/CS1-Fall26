/*
Problem: Multiple Choice Kattis Problem
Programmer: Ari Murillo
Date: 11/29/2026
Class: CSCI 111 Foundations of Computer Science
Term: Fall 2026

Algorithm Steps:
1. Read N and the N answer key letters into a vector
2. Read M, the number of students
3. Make a dynamic vector of Student records
4. For each student:
   a. read the student ID
   b. read N answers into a vector
   c. count the matches with the key and store the ID and grade
5. Read the sort order and sort the students
   - ties in grade are ordered by student ID ascending
6. Print each student's ID and grade
7. Delete the dynamic vector
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include "multchoice.hpp"

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<char> key;
    char letter;
    for (int i = 0; i < n; i++) {
        cin >> letter;
        key.push_back(letter);
    }

    int m;
    cin >> m;
    vector<Student> *students = new vector<Student>;
    for (int s = 0; s < m; s++) {
        int id;
        cin >> id;
        vector<char> answers;
        for (int i = 0; i < n; i++) {
            cin >> letter;
            answers.push_back(letter);
        }
        Student st = {id, gradeStudent(key, answers)};
        students->push_back(st);
    }

    string order;
    cin >> order;
    sortStudents(*students, order);

    for (int i = 0; i < students->size(); i++)
        cout << (*students)[i].id << " " << (*students)[i].grade << endl;

    delete students;
    return 0;
}