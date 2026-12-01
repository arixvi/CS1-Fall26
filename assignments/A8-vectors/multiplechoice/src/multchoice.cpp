#include <algorithm>
#include "multchoice.hpp"

int gradeStudent(const vector<char> & key, const vector<char> & answers) {
    int correct = 0;
    for (int i = 0; i < key.size(); i++)
        if (answers[i] == key[i])
            correct++;
    return correct;
}

bool idAsc(const Student & a, const Student & b) {
    return a.id < b.id;
}

bool idDesc(const Student & a, const Student & b) {
    return a.id > b.id;
}

bool gradeAsc(const Student & a, const Student & b) {
    if (a.grade == b.grade)
        return a.id < b.id;     
    return a.grade < b.grade;
}

bool gradeDesc(const Student & a, const Student & b) {
    if (a.grade == b.grade)
        return a.id < b.id;     
    return a.grade > b.grade;
}

void sortStudents(vector<Student> & students, string order) {
    if (order == "STUDENT_ID_ASC")
        sort(students.begin(), students.end(), idAsc);
    else if (order == "STUDENT_ID_DESC")
        sort(students.begin(), students.end(), idDesc);
    else if (order == "GRADE_ASC")
        sort(students.begin(), students.end(), gradeAsc);
    else
        sort(students.begin(), students.end(), gradeDesc);
}