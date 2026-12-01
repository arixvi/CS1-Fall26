#pragma once

#include <string>
#include <vector>

using namespace std;

// the result of one student
struct Student {
    int id;
    int grade;
};

// counts the answers that match the key
int gradeStudent(const vector<char> & key, const vector<char> & answers);

// comparing the functions for sort 
bool idAsc(const Student & a, const Student & b);
bool idDesc(const Student & a, const Student & b);
bool gradeAsc(const Student & a, const Student & b);
bool gradeDesc(const Student & a, const Student & b);

// sorts student by last line 
void sortStudents(vector<Student> & students, string order);