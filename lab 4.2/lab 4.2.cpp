// lab 4.2.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
    double x, xp, xk, dx, A, B, y;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << fixed;
    cout << setw(5) << "x" 
        << setw(7) << "y"  << endl;
    x = xp;
    while (x <= xk)
    {
        A = x * x * sin(4 * x / 3.0);
        if (x < -5)
            B = cos(x) / sin(x);
        else
            if (x >= -5 && x < 0)
                B = 4 - (x * x) / 2.0;
              else
                if (x > 0)
                    B = log10(x * x) - 4 * x / 3.0;
            else
                 B = 0;
        y = A + B;
        cout << setw(7) << setprecision(2) << x
           << setw(10) << setprecision(3) << y
           << endl;
        x += dx;
    }
    return 0;
}