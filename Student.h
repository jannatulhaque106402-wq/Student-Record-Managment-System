#ifndef DS_PROJECT_STUDENT_H
#define DS_PROJECT_STUDENT_H
#include <iostream>
using namespace std;
class Student {
public:
    string name;
    int roll;
    string course;
    int marks;
    float cgpa;
    Student(string name, int roll, string course, int marks, float cgpa)
    {
        this->name = name;
        this->roll = roll;
        this->course = course;
        this->marks = marks;
        this->cgpa = cgpa;
    }
    void studentDisplay()
    {
        cout << "Name: " << name
          << " | Roll: " << roll
          << " | Course: " << course
          << " | Marks: " << marks
          << " | CGPA: " << cgpa;
    }
};

#endif



