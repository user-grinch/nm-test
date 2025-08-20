#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x*x*x+2*x-2;
}

double f_prime(double x) {
    return 3*x*x + 2;
}

double newtonRaphson(double guess, double tol) {
    double h;
    while (fabs(f(guess)) >= tol) {
        h = f(guess) / f_prime(guess);
        guess = guess - h;
    }
    return guess;
}

int main() {
    double initialGuess = 0.5; 
    double tolerance = 0.0001;
    double root = newtonRaphson(initialGuess, tolerance);
    cout << "Root: " << root << endl;
    return 0;
}
