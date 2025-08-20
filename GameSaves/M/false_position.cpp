#include <iostream>
#include <cmath>

using namespace std;

double f(double x) {
    return pow(x, 3) - 2*x - 5;
}

double false_position(double a, double b, double tol) {
    double c;

    if (f(a) * f(b) >= 0) {
        cout << "You have not assumed right a and b.\n";
        return NAN;
    }

    while (fabs(b - a) >= tol) {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));

        if (fabs(f(c)) <= tol) {
            break;
        }

        else if (f(c) * f(a) < 0) {
            b = c;
        }
        else {
            a = c;
        }
    }

    return c;
}

int main() {
    double a, b, tol=0.00001;

    cout << "False Position Method\n";
    cout << "Enter lower bound a: ";
    cin >> a;
    cout << "Enter upper bound b: ";
    cin >> b;

    double root = false_position(a, b, tol);

    if (!isnan(root))
        cout << "The root is: " << root << endl;
    else
        cout << "No root found within the given interval.\n";

    return 0;
}