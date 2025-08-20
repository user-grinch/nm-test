#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

double f(double x)
{
    return (1 / (1 + x * x));
}

int main()
{
    int interval;
    cin >> interval;

    double lower, upper;
    cin >> lower >> upper;
    double h = (upper - lower) / interval;
    double ans = (f(upper) + f(lower));
    for (int i = 1; i < interval; i++)
    {
        double x = lower + (i * h);

        if (i % 2 == 0)
        {
            ans += (2 * f(x));
        }
        else
        {
            ans += (4 * f(x));
        }
    }
    ans *= (h / 3);

    cout << ans << endl;
}