#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// Function to calculate factorial
int factorial(int n) {
    return (n == 0 || n ==1) ? 1 : n * factorial(n - 1);
}

// Function to perform Bessel Interpolation
double besselInterpolation(const vector<double>& x, const vector<double>& y, double val) {
    int n = x.size();
    vector<vector<double>> diff(n, vector<double>(n));

    // Initialize first column with y values
    for (int i = 0; i < n; i++) {
        diff[i][0] = y[i];
    }

    // Build central difference table
    for (int j = 1; j < n; j++) {
        for (int i = 0; i < n - j; i++) {
            diff[i][j] = diff[i + 1][j - 1] - diff[i][j - 1];
        }
    }

    int mid = n / 2;
    double h = x[1] - x[0];
    double u = (val - (x[mid] + x[mid - 1]) / 2.0) / h;
    double result = (y[mid] + y[mid - 1]) / 2.0;
    double term = u;

    for (int i = 1; i < n; i++) {
        if (i % 2 == 1) {
            result += term * ((diff[mid - i / 2][i] + diff[mid - 1 - i / 2][i]) / 2.0);
        } else {
            result += term * diff[mid - i / 2][i];
        }
        term *= (u * u - (i * i)) / ((i + 1) * 2);
    }

    return result;
}


int main() {
    // Sample data
    vector<double> x = {0.61, 0.62, 0.63, 0.64, 0.65, 0.66, 0.67};
    vector<double> y = {1.840431, 1.858928, 1.877610, 1.896481, 1.915541, 1.934792, 1.954237}; // y = x^3
    double value = 0.644;

    double interpolated = besselInterpolation(x, y, value);
    cout << "Interpolated value at " << value << " is " << interpolated << endl;

    return 0;
}