#include <iostream>
#include <vector>
using namespace std;

int factorial(int n) {
    return (n < 2) ? 1 : n * factorial(n - 1);
}

double newtonBackwardInterpolation(const vector<double>& x, const vector<double>& y, double value) {
    int n = x.size();
    vector<vector<double>> diff(n, vector<double>(n));

    for (int i = 0; i < n; i++) {
        diff[i][0] = y[i];
    }

    for (int j = 1; j < n; j++) {
        for (int i = n - 1; i >= j; i--) {
            diff[i][j] = diff[i][j - 1] - diff[i - 1][j - 1];
        }
    }

    // Interpolation
    double h = x[1] - x[0];
    double u = (value - x[n - 1]) / h;
    double result = diff[n - 1][0];
    double u_term = 1.0;

    for (int i = 1; i < n; i++) {
        u_term *= (u + (i - 1));
        result += (u_term * diff[n - 1][i]) / factorial(i);
    }

    return result;
}


int main() {
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    vector<double> x(n);
    vector<double> y(n);

    cout << "Enter the x values:\n";
    for(int i = 0; i < n; i++) {
        cin >> x[i];
    }

    cout << "Enter the y values:\n";
    for(int i = 0; i < n; i++) {
        cin >> y[i];
    }

    double tar;
    cout << "Enter the value of x to interpolate: ";
    cin >> tar;

    double res = newtonBackwardInterpolation(x, y, tar);
    cout << "The interpolated value at " << tar << " is " << res << endl;

    return 0;
}