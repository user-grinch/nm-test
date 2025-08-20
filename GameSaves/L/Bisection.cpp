#include <bits/stdc++.h>
using namespace std;

double func(double x) { return x * x * x - 2 * x - 5; }

double bisection(double a, double b, double tol)
{
    double fa = func(a), fb = func(b);
    if (fa * fb > 0)
        // return numeric_limits<double>::quiet_NaN();
        return INT_MIN;
    double mid = a;
    while ((b - a) / 2.0 > tol)
    {
        mid = (a + b) / 2.0;
        double fm = func(mid);
        if (fabs(fm) < tol)
            break;
        if (fa * fm < 0)
        {
            b = mid;
            fb = fm;
        }
        else
        {
            a = mid;
            fa = fm;
        }
    }
    return mid;
}

int main()
{
    double a, b, tol;
    cout << "Bisection Method:\nEnter the interval: ";
    cin >> a >> b;
    cout << "Enter the tolerance: ";
    cin >> tol;
    double root = bisection(a, b, tol);

    if (root == INT_MIN)
        cout << "Error: function has same sign at interval endpoints.\n";
    else
        cout << "The root is approximately: " << setprecision(15) << root << endl;
    return 0;
}
