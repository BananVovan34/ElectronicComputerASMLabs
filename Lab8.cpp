#include <iostream>
#include "Lab8.h"

using namespace std;

int digitalRootAsm(int number)
{
    int result;

    __asm
    {
        start_again:

            mov eax, number
            cmp eax, 10
            jl finish

            mov ebx, 10
            xor ecx, ecx

        sum_loop :

            cmp eax, 0
            je sum_done

            xor edx, edx
            div ebx

            add ecx, edx

            jmp sum_loop

        sum_done :

            mov number, ecx
            jmp start_again

        finish :

            mov result, eax
    }

    return result;
}

void runLab8()
{
    int limit;

    cout << "N = ";
    cin >> limit;

    int count[10] = { 0 };

    for (int i = 1; i <= limit; i++)
    {
        int root = digitalRootAsm(i);
        count[root]++;
    }

    int maxCount = 0;

    for (int i = 1; i <= 9; i++)
    {
        if (count[i] > maxCount)
            maxCount = count[i];
    }

    cout << "\nResults:\n";

    for (int i = 1; i <= 9; i++)
    {
        cout << i << " -> " << count[i] << endl;
    }

    cout << "\nMost frequent:\n";

    for (int i = 1; i <= 9; i++)
    {
        if (count[i] == maxCount)
            cout << i << " ";
    }

    cout << endl;
}