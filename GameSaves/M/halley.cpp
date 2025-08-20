#include <iostream>
#include <cmath>
using namespace std;

// x^3 - x -1
double f(double x) {
    return (x*x*x - x - 1);
}

double f_prime(double x) {
    return (3*x*x - 1);
}

double f_double_prime(double x) {
    return (6*x);
}

double halley(double x, double tol) {
    double h;
    while (fabs(f(x)) >= tol) {
        h = (2 * f(x) * f_prime(x)) / (2 * pow(f_prime(x), 2) - f(x) * f_double_prime(x));
        x = x - h;
    }
    return x;
}

int main() {
    double ititial_guess = 1.5;      
    double tol = 0.0001; 
    double root = halley(ititial_guess, tol);
    cout << "Root: " << root << endl;
    return 0;
}
