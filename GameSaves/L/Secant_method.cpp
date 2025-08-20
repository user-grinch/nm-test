#include <bits/stdc++.h>
using namespace std;
int max_iter = 1000;

double f(double x)
{
    return (x * x * x - 2 * x - 5);
}

double secant(double x0, double x1, double tol)
{

    int iter = max_iter;
    double f0 = f(x0);
    double f1 = f(x1);

    while (iter)
    {
        if (fabs(x1 - x0) < tol)
            return x1;
        double denom = (f1 - f0);
        if (fabs(denom) < 1e-18)
            return INT_MIN;
        double x2 = ((x0 * f1) - (x1 * f0)) / denom;
        x0 = x1;
        f0 = f1;
        x1 = x2;
        f1 = f(x1);
        iter--;
    }

    return INT_MIN;
}

int main()
{
    cout << "------------ Secant Method ------------\n";
    double x0, x1;
    cout << "Enter the value of x0 and x1: ";
    cin >> x0 >> x1;

    double tol;
    cout << "Enter the tolerence value: ";
    cin >> tol;

    double root = secant(x0, x1, tol);

    if (root != INT_MIN)
    {
        cout <<fixed<<setprecision(10)<< root << endl;
    }
    else
    {
        cout << "Method failed (division by zero or no convergence)\n";
    }

    return 0;
}
