#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

double stirlingInterpolation(vector<double> x, vector<double> y, double val) {
    int n = x.size();
    vector<vector<double>> diff(n, vector<double>(n));

    for (int i = 0; i < n; i++) {
        diff[i][0] = y[i];
    }

    for (int j = 1; j < n; j++) {
        for (int i = 0; i < n - j; i++) {
            diff[i][j] = diff[i + 1][j - 1] - diff[i][j - 1];
        }
    }

    int mid = n / 2;
    double h = x[1] - x[0];
    double u = (val - x[mid]) / h;
    double result = y[mid];
    double term = u;

    for (int i = 1; i < n; i++) {
        if (i % 2 == 0)
            result += term * diff[mid - i / 2][i];
        else
            result += term * diff[mid - (i - 1) / 2][i];
        term *= (u * u - (i * i)) / ((i + 1) * 2);
    }

    return result;
}

int main() {
    vector<double> x = {0.61, 0.62, 0.63, 0.64, 0.65, 0.66, 0.67};
    vector<double> y = {1.840431, 1.858928, 1.877610, 1.896481, 1.915541, 1.934792, 1.954237}; // y = x^3
    double val = 0.644;
    cout << "Interpolated value: " << stirlingInterpolation(x, y, val) << endl;
    return 0;
}
