#include <iostream>
#include <cmath>

using namespace std;

double f(double x) {
    return x * x * x - 2 *x - 5;
}

double bisection(double a, double b, double tol) {
    double c;
    if (f(a) * f(b) >= 0) {
        cout << "You have not assumed right a and b.\n";
        return NAN;
    }

    while (fabs(b - a) >= tol) {
        c = (a + b) / 2.0;

        if (fabs(f(c)) <= tol) {
            break;
        }

        if (f(c) * f(a) < 0) {
            b = c;
        }
        else {
            a = c;
        }
    }

    return c;
}

int main() {
    double a, b, tol = 0.00001;

    cout << "Bisection Method\n";
    cout << "Enter lower bound a: ";
    cin >> a;
    cout << "Enter upper bound b: ";
    cin >> b;

    double root = bisection(a, b, tol);

    if (!isnan(root))
        cout << "The root is: " << root << endl;
    else
        cout << "No root found within the given interval.\n";

    return 0;
}