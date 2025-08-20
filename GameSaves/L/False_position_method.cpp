#include <bits/stdc++.h>
using namespace std;
int max_iter = 1000;

double f(double x)
{
    return (x * x * x - 2 * x - 5);
}

double falsi(double a, double b, double tol)
{
    double fa = f(a);
    double fb = f(b);
    if (fa * fb > 0)
        return INT_MIN;

    double mid;

    while (fabs(b - a) / 2.0 > tol && max_iter)
    {
        mid = (a * fb - b * fa) / (fb - fa);
        double fm = f(mid);

        if (fm == 0)
            break;
        else if (fa * fm < 0)
        {
            b = mid;
            fb = fm;
        }
        else
        {
            a = mid;
            fa = fm;
        }
        max_iter--;
    }

    return mid;
}

int main()
{
    double a, b, tol;
    cout << "False Position Methods:" << endl;
    cout << "Enter the interval: ";
    cin >> a >> b;
    cout << "Enter the tolerence: ";
    cin >> tol;
    double root = falsi(a, b, tol);

    if (root == INT_MIN)
    {
        cout << "Enter a valid interval\n";
    }
    else
    {
        cout << "The approximate root: " << root << endl;
    }
}