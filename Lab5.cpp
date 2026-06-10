#include <iostream>
#include <bitset>
#include "Lab5.h"

using namespace std;

static void task1()
{
    unsigned int value;

    __asm
    {
        mov eax, 0ABCDh
        mov value, eax
    }

    cout << "Value = " << value << endl;
    cout << "Hex = " << hex << value << endl;
    cout << "Dec = " << dec << value << endl;
}

static void task2() {
    int a, b, c;
    int result;

    cout << "a = ";
    cin >> a;

    cout << "b = ";
    cin >> b;

    cout << "c = ";
    cin >> c;

    __asm
    {
        mov eax, a
        mov ebx, b
        mov ecx, c

        mov edx, eax
        add edx, ebx
        add edx, ecx

        mov result, edx
    }

    cout << "Sum = " << result << endl;
}

static void task3() {
    int a, b, c;
    int result;

    cout << "a = ";
    cin >> a;

    cout << "b = ";
    cin >> b;

    cout << "c = ";
    cin >> c;

    __asm
    {
        mov eax, a
        mov ebx, b
        mov ecx, c

        mov edx, eax
        add edx, ebx
        sub edx, ecx

        mov result, edx
    }

    cout << "Result = " << result << endl;
}

static void task4() {
    int a1, a2, b1, b2;
    int c1, c2;

    cout << "a1 a2: ";
    cin >> a1 >> a2;

    cout << "b1 b2: ";
    cin >> b1 >> b2;

    __asm
    {
        mov eax, a1
        add eax, b1
        mov c1, eax

        mov eax, a2
        add eax, b2
        mov c2, eax
    }

    cout << "(" << c1 << ", " << c2 << ")" << endl;
}

static void task5() {
    int a1, a2, b1, b2;
    int c1, c2;

    cout << "a1 a2: ";
    cin >> a1 >> a2;

    cout << "b1 b2: ";
    cin >> b1 >> b2;

    __asm
    {
        mov eax, a1
        sub eax, b1
        mov c1, eax

        mov eax, a2
        sub eax, b2
        mov c2, eax
    }

    cout << "(" << c1 << ", " << c2 << ")";
}

static void mainTask() {
    unsigned int number = 0;
    int m;

    cout << "m = ";
    cin >> m;

    __asm
    {
        mov ecx, m

        mov eax, 1

        add ecx, 16

        shl eax, cl

        mov number, eax
    }

    cout << "Result = " << number << endl;
    cout << bitset<32>(number) << endl;
}

static void quadraticEcuation()
{
    int a, b, c;
    int d;

    int sqrtD;
    int x1, x2;

    cout << "a = ";
    cin >> a;

    cout << "b = ";
    cin >> b;

    cout << "c = ";
    cin >> c;

    __asm
    {
        mov eax, b
        imul eax, b // b^2

        mov ebx, a
        imul ebx, c // ac

        imul ebx, 4 // 4ac

        sub eax, ebx // b^2 - 4ac

        mov d, eax
    }

    cout << "D = " << d << endl;

    if (d < 0)
    {
        cout << "No real roots" << endl;
        return;
    }

    sqrtD = (int)sqrt((double)d);

    if (d == 0)
    {
        __asm
        {
            mov eax, b
            neg eax // -b

            cdq

            mov ebx, a
            add ebx, a  // 2a

            idiv ebx

            mov x1, eax
        }

        cout << "x = " << x1 << endl;
    }
    else
    {
        __asm
        {
            // x1 = (-b + sqrtD) / (2a)

            mov eax, b
            neg eax
            add eax, sqrtD

            cdq

            mov ebx, a
            add ebx, a

            idiv ebx

            mov x1, eax

            // x2 = (-b - sqrtD) / (2a)

            mov eax, b
            neg eax
            sub eax, sqrtD

            cdq

            mov ebx, a
            add ebx, a

            idiv ebx

            mov x2, eax
        }

        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    }
}

void runLab5()
{
    int choice;

    do
    {
        cout << "\nLAB 5\n";
        cout << "1. Task 1\n";
        cout << "2. Task 2\n";
        cout << "3. Task 3\n";
        cout << "4. Task 4\n";
        cout << "5. Task 5\n";
        cout << "6. Main Task\n";
        cout << "7. Quadratic Equation\n";
        cout << "0. Back\n";
        cout << "Choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            task1();
            break;

        case 2:
            task2();
            break;

        case 3:
            task3();
            break;

        case 4:
            task4();
            break;

        case 5:
            task5();
            break;

        case 6:
            mainTask();
            break;

        case 7:
            quadraticEcuation();
            break;

        case 0:
            break;

        default:
            cout << "Wrong choice\n";
        }

    } while (choice != 0);
}
