#include <iostream>
#include <vector>
using namespace std;

void quadraticFit(const vector<double>& x, const vector<double>& y, double& a, double& b, double& c) {
    int n = x.size();
    double Sx = 0, Sx2 = 0, Sx3 = 0, Sx4 = 0;
    double Sy = 0, Sxy = 0, Sx2y = 0;

    for (int i = 0; i < n; ++i) {
        double xi = x[i], yi = y[i];
        double xi2 = xi * xi;
        double xi3 = xi2 * xi;
        double xi4 = xi3 * xi;

        Sx += xi;
        Sx2 += xi2;
        Sx3 += xi3;
        Sx4 += xi4;
        Sy += yi;
        Sxy += xi * yi;
        Sx2y += xi2 * yi;
    }

    // Matrix coefficients
    double A[3][4] = {
        {Sx2, Sx,  n,    Sy},
        {Sx3, Sx2, Sx,   Sxy},
        {Sx4, Sx3, Sx2,  Sx2y}
    };

    // Gaussian elimination
    for (int i = 0; i < 3; ++i) {
        // Normalize row i
        double pivot = A[i][i];
        for (int j = i; j < 4; ++j)
            A[i][j] /= pivot;

        // Eliminate below
        for (int k = i + 1; k < 3; ++k) {
            double factor = A[k][i];
            for (int j = i; j < 4; ++j)
                A[k][j] -= factor * A[i][j];
        }
    }

    // Back substitution
    c = A[2][3];
    b = A[1][3] - A[1][2] * c;
    a = A[0][3] - A[0][2] * c - A[0][1] * b;
}

int main() {
    vector<double> x = {0, 1, 2, 3, 4};
    vector<double> y = {1, 1.8, 1.3, 2.5, 6.5};
    double a, b, c;
    quadraticFit(x, y, a, b, c);
    cout << "Best fit parabola: y = " << a << "x^2 + " << b << "x + " << c << endl;
    return 0;
}
