#include <iostream>
#include "BST.h"
using namespace std;

int main()
{
    BST* bst = new BST();
    int choice, i;
    i = 1;

    while (i == 1)
    {
        cout << "\n==================================\n";
        cout << "Student Record Management System\n";
        cout << "==================================\n";

        cout << "\n1.Insert student\n";
        cout << "\n2.Search student\n";
        cout << "\n3.Update student marks\n";
        cout << "\n4.Delete student\n";
        cout << "\n5.Show all students\n";
        cout << "\n6.Exit\n";

        cout << "==================================\n";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                bst->insertHelper();
                break;

            case 2:
                bst->searchHelper();
                break;

            case 3:
                bst->updateHelper();
                break;

            case 4:
                bst->deleteHelper();
                break;

            case 5:
                bst->displayAllStudent();
                break;

            case 6:
                cout << "\nExiting Student Record Management System...";
                i = 0;
                break;

            default:
                cout << "\nInvalid choice! Please enter a number between 1 and 6.\n";
        }
    }

    return 0;
}