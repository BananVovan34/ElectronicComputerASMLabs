#include <iostream>
#include <iomanip>
#include <cmath>
#include "Lab6.h"

using namespace std;

void runLab6()
{
    double x;

    double x2, x3, x5, x7, x9, x11;

    double c3 = 3.0;
    double c5 = 5.0;
    double c7 = 7.0;
    double c9 = 9.0;
    double c11 = 11.0;

    double result;

    cout << "x = ";
    cin >> x;

    __asm
    {
        // x^2
        fld x
        fld x
        fmul
        fstp x2

        // x^3
        fld x2
        fld x
        fmul
        fstp x3

        // x^5
        fld x3
        fld x2
        fmul
        fstp x5

        // x^7
        fld x5
        fld x2
        fmul
        fstp x7

        // x^9
        fld x7
        fld x2
        fmul
        fstp x9

        // x^11
        fld x9
        fld x2
        fmul
        fstp x11
    }

    __asm
    {
        // result = x

        fld x

        // - x^3/ 3

        fld x3
        fdiv c3
        fsubp st(1), st(0)

        // + x^5 / 5

        fld x5
        fdiv c5
        faddp st(1), st(0)

        // - x^7 / 7

        fld x7
        fdiv c7
        fsubp st(1), st(0)

        // + x^9 / 9

        fld x9
        fdiv c9
        faddp st(1), st(0)

        // - x^11 / 11

        fld x11
        fdiv c11
        fsubp st(1), st(0)

        fstp result
    }

    double exact = atan(x);
    double error = fabs(exact - result);

    cout << fixed << setprecision(15);

    cout << "\nTaylor = " << result << endl;
    cout << "atan() = " << exact << endl;
    cout << "Error  = " << error << endl;
}