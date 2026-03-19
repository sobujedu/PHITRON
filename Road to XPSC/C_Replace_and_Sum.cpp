#include <bits/stdc++.h>
using namespace std;

// Define the function
double f(double x)
{
    return 3*x - cos(x) - 1;
}

int main()
{
    double a, b, c;
    int itr = 0;
    double eps = 0.0001;   // tolerance

    // Initial guess
    a = 0;
    b = 1;

    // Check validity
    if (f(a) * f(b) >= 0)
    {
        cout << "Bisection method not applicable!" << endl;
        return 0;
    }

    cout << "Itr\t a\t\t b\t\t c\t\t f(c)\n";

    do
    {
        c = (a + b) / 2.0;
        itr++;

        cout << itr << "\t"
             << a << "\t"
             << b << "\t"
             << c << "\t"
             << f(c) << endl;

        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;

    } while (fabs(f(c)) > eps);

    cout << "\nRoot = " << c << endl;
    cout << "Total Iterations = " << itr << endl;

    return 0;
}
