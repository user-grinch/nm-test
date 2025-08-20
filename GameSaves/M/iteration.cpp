#include <iostream>
#include <cmath>

using namespace std;

double f(double x) {
    return sqrt(1/(x+1));
}

double iteration(double x, double tol, int max) {
    for (int iter = 0; iter < max; ++iter) {
        double x_next = f(x);

        if (fabs(x_next - x) < tol) {
            cout << "Converged in " << iter + 1 << " iterations." << endl;
            return x_next;
        }

        x = x_next;
    }

    cout << "Did not converge within " << max << " iterations." << endl;
    return x;
}

int main() {
    double initial_guess = 0.5;
    double tol = 0.001;
    int max_iterations = 100;

    double root = iteration(initial_guess, tol, max_iterations);
    cout << "Approximate root: " << root << endl;

    return 0;
}