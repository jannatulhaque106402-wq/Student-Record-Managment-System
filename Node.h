//
// Created by HP on 2
#ifndef DS_PROJECT_NODE_H
#define DS_PROJECT_NODE_H
#include "Student.h"
class Node {
public:
    Student* student;
    Node* left;
    Node* right;

    Node(Student* s)
    {
        student = s;
        left = nullptr;
        right = nullptr;
    }
};


#endif //DS_PROJECT_NODE_H