#include <bits/stdc++.h>
using namespace std;

double f(double x, double y){
    return (y-x);
}

int main()
{
    double x0, y0, xn;
    int interval;
    cin >> x0 >> y0;
    cin >> xn;
    cin >> interval;

    double h = (xn - x0) / interval;

    for (int i = 1; i <= interval; i++)
    {
        double k1, k2, k3, k4, k;
        k1 = h * (f(x0, y0));
        k2 = h * (f((x0 + h / 2), (y0 + k1 / 2)));
        k3 = h * (f((x0 + h / 2), (y0 + k2 / 2)));
        k4 = h * (f((x0 + h), (y0 + k3)));
        k = (k1 + 2 * k2 + 2 * k3 + k4) / 6;

        double yn = y0 + k;
        y0 = yn;
        x0 += h;
    }

    cout<<y0<<endl;
}