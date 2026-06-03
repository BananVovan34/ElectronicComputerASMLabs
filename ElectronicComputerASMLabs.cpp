#include <iostream>
#include "Lab5.h"
#include "Lab6.h"
#include "Lab8.h"

using namespace std;

int main()
{
    int lab;

    do
    {
        cout << "\nChoose Lab:\n";
        cout << "5. Lab 5\n";
        cout << "6. Lab 6\n";
        cout << "8. Lab 8\n";
        cout << "0. Exit\n";
        cout << "Choice: ";

        cin >> lab;

        switch (lab)
        {
        case 5:
            runLab5();
            break;

        case 6:
            runLab6();
            break;

        case 8:
            runLab8();
            break;

        case 0:
            break;

        default:
            cout << "Wrong choice\n";
        }

    } while (lab != 0);

    return 0;
}