#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double a, b, c;
    double xp, xk, dx, x, F;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    cout << "X_start = "; cin >> xp;
    cout << "X_finish = "; cin >> xk;
    cout << "dX = "; cin >> dx;


    cout << fixed;
    cout << "-----------------------------" << endl;
    cout << "|" << setw(7) << "x" << "   |"
        << setw(12) << "F(x)" << "   |" << endl;
    cout << "-----------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x < 3 && b != 0)
            F = a * x * x - b * x + c;
        else if (x > 3 && b == 0)
            F = x - a;
        else
            F = x / c;

        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(12) << setprecision(4) << F
            << "   |" << endl;

        x += dx;
    }

    cout << "-----------------------------" << endl;

    return 0;
}