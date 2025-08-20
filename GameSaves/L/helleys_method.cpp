#include <bits/stdc++.h>
using namespace std;
int max_iter=1000;

double f(double x)
{
    return (x*x*x - x - 1);
}

double df(double x)
{
    return (3*x*x - 1);
}

double ddf(double x)
{
    return (6*x);
}

double helleys(double x0, double tol)
{
    double x = x0, fx, dfx, ddfx, x1;

    fx = f(x);
    dfx = df(x);
    ddfx = ddf(x);

    while (max_iter)
    {
        double denom = ((dfx * dfx) - (0.5 * fx * ddfx));
        double num = fx * dfx;
        if (fabs(denom) < 1e-18)
            return INT_MIN;

        x1 = x - (num / denom);
        if (fabs(x1 - x) < tol)
            return x1;
        x = x1;
        fx = f(x);
        dfx = df(x);
        ddfx = ddf(x);
        max_iter--;
    }
    return INT_MIN;
}

int main()
{
    cout << "Helley's method\n";
    double x0, tol;

    cout << "Enter the value of x0: ";
    cin >> x0; //1.5

    cout << "Enter the tolerence value: ";
    cin >> tol;

    double root = helleys(x0, tol);// 1.3247

    if(root!=INT_MIN){
        cout<<root<<endl;
    }
}