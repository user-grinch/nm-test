#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return pow(x, 3) - x - 1; 
}

double steffensen(double guess, double tol) {
    double x1, x2;
    while (fabs(f(guess)) >= tol) {
        x1 = f(guess);
        x2 = f(guess + x1);
        
        if (fabs(x2 - x1) < tol) break;

        guess = guess - (x1 * x1) / (x2 - x1);        
    }
    return guess;
}

int main() {
    double initialGuess = 1.5;
    double tolerance = 0.0001;
    double root = steffensen(initialGuess, tolerance);
    cout << "Root: " << root << endl;
    return 0;
}
