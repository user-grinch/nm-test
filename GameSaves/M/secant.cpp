#include <iostream>
#include <cmath>

using namespace std;

double f(double x) {
    return x * x * x - 2*x -5;
}

double secant(double g1, double g2, double tol) {
    double newGuess;
    while (fabs(g2 - g1) >= tol) {
        newGuess = (g1 * f(g2) - g2 * f(g1)) / (f(g2) - f(g1));
        g1 = g2;
        g2 = newGuess;
    }
    return newGuess;
}

int main() {
    double guess1 = 2;
    double guess2 = 3;
    double tol = 0.0001;

    double root = secant(guess1, guess2, tol);
    cout << "Root: " << root << endl;
    return 0;
}
