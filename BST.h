#ifndef DS_PROJECT_BST_H
#define DS_PROJECT_BST_H
#include <iostream>
#include "Node.h"
using namespace std;
class BST {
   public:
    Node* root;
    BST()
    {
        root = nullptr;
    }
    Node* getNode(Student* student)
    {
        Node* newNode = new Node(student);
        newNode->left = nullptr;
        newNode->right = nullptr;
        return newNode;
    }
    void insertHelper()
    {
        string name;
        int roll;
        string course;
        int marks;
        float cgpa;
        cout << "\nEnter student's name: ";
        cin >> name;
        cout << "\nEnter student's roll: ";
        cin >> roll;

        cout << "\nEnter course name: ";
        cin >> course;

        cout << "\nEnter marks out of 100 : ";
        cin >> marks;

        cout << "\nEnter CGPA : ";
        cin >> cgpa;

        Student* newStudent = new Student(name,roll,course,marks,cgpa);

        if(searchRecursive(root, roll))
        {
            cout << "\nStudent with roll number " << roll << " already exists!\n";
            cout << "\nInsertion failed";
            delete newStudent;
            return;
        }

        root = insertRecursive(root,newStudent);
        cout << "\nStudent inserted successfully!\n";
    }

    Node* insertRecursive(Node* temp, Student* student)
    {
        if(temp == nullptr)
        {
            temp = getNode(student);
            return temp;
        }
        else if(student->roll < temp->student->roll)
        {
            temp->left = insertRecursive(temp->left, student);
        }
        else if(student->roll > temp->student->roll)
        {
            temp->right = insertRecursive(temp->right, student);
        }
        return temp;
    }

    bool searchStudent(Node* temp, int roll)
    {
        if(temp == nullptr)
        {
            return false;
        }
        else if(roll < temp->student->roll)
        {
            return searchStudent(temp->left, roll);
        }
        else if(roll > temp->student->roll)
        {
            return searchStudent(temp->right, roll);
        }
        else
        {
            return true;
        }
    }

    void searchHelper()
    {
        if(root == nullptr)
        {
            cout << "\nNo student to search. Tree is empty.";
        }

        int roll;
        cout << "\nEnter roll to search student: ";
        cin >> roll;

        Node* result = searchRecursive(root,roll);

        if(result == nullptr)
        {
            cout << "\nStudent not found";
        }
        else
        {
            cout << "\nStudent found: ";
            result->student->studentDisplay();
        }
    }

    Node* searchRecursive(Node* temp, int roll)
    {
        if(temp == nullptr)
        {
            return nullptr;
        }
        else if(roll < temp->student->roll)
        {
            return searchRecursive(temp->left,roll);
        }
        else if(roll > temp->student->roll)
        {
            return searchRecursive(temp->right,roll);
        }
        else
        {
            return temp;
        }
    }
    void updateHelper()
    {
        if(root == nullptr)
        {
            cout << "\nNo students available. Tree is empty!\n";
            return;
        }

        int roll;
        cout << "\nEnter roll number to update marks: ";
        cin >> roll;

        Node* temp = searchRecursive(root, roll);

        if(temp == nullptr)
        {
            cout << "\nStudent not found!\n";
            return;
        }

        cout << "\nCurrent marks: " << temp->student->marks;
        cout << "\nEnter new marks: ";
        cin >> temp->student->marks;

        cout << "\nMarks updated successfully!\n";
    }
    void deleteHelper()
    {
        if(root == nullptr)
        {
            cout << "\nNo students to delete. Tree is empty!\n";
            return;
        }

        cout << "\nEnter the roll number you want to delete: ";
        int roll;
        cin >> roll;

        if(!searchRecursive(root, roll))
        {
            cout << "\nStudent with roll number " << roll << " not found!\n";
            return;
        }

        root = deleteRecursive(root,roll);
        cout << "\nStudent deleted successfully!\n";
    }

    Node* deleteRecursive(Node* temp, int roll)
    {
        if(temp == nullptr)
        {
            return nullptr;
        }
        else if(roll < temp->student->roll)
        {
            temp->left = deleteRecursive(temp->left, roll);
        }
        else if(roll > temp->student->roll)
        {
            temp->right = deleteRecursive(temp->right, roll);
        }
        else
        {
            if(temp->left == nullptr && temp->right == nullptr)
            {
                return nullptr;
            }
            if(temp->left == nullptr)
            {
                return temp->right;
            }
            else if(temp->right == nullptr)
            {
                return temp->left;
            }
            else
            {
                Node* successorNode = min(temp->right);

                Student* successorStudent = new Student(
                    successorNode->student->name,
                    successorNode->student->roll,
                    successorNode->student->course,
                    successorNode->student->marks,
                    successorNode->student->cgpa
                );

                temp->right = deleteRecursive(temp->right,successorNode->student->roll);
                temp->student = successorStudent;
            }
            return temp;
        }
    }
    Node* min(Node* temp)
    {
        while(temp->left != nullptr)
        {
            temp = temp->left;
        }
        return temp;
    }

    void displayAllStudent()
    {
        if(root == nullptr)
        {
            cout << "\nNo students to display. Tree is empty!\n";
            return;
        }

        cout << "\n========== ALL STUDENTS ==========";
        inOrder(root);
        cout << "\n==================================\n";
    }
    void inOrder(Node* temp)
    {
        if(temp != nullptr)
        {
            inOrder(temp->left);
            temp->student->studentDisplay();
            inOrder(temp->right);
        }
    }
};


#endif //DS_PROJECT_BST_H