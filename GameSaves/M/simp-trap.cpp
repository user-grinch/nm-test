#include <iostream>
#include <vector>
using namespace std;

double trapezoidal(const vector<double>& x, const vector<double>& y) {
    double result = 0.0;
    int n = x.size();
    for (int i = 0; i < n - 1; i++) {
        double h = (x[i + 1] - x[i]);
        result += h/2 * (y[i] + y[i+1]);
    }
    return result;
}

double simpson13(const vector<double>& x, const vector<double>& y) {
    double result = 0.0;
    int n = x.size();

    if ((n - 1) % 2 != 0) {
        cout << "Not even interval" << endl;
        return 0;
    }

    for (int i = 0; i < n - 2; i += 2) {
        double h = (x[i + 2] - x[i]) / 2;
        result += (h / 3) * (y[i] + 4 * y[i + 1] + y[i + 2]);
    }
    return result;
}

double simpson38(const vector<double>& x, const vector<double>& y) {
    double result = 0.0;
    int n = x.size();

    if ((n - 1) % 3 != 0) {
        cout << "Interval not divisible by 3!" << endl;
        return 0.0;
    }

    for (int i = 0; i < n - 3; i += 3) {
        double h = (x[i + 3] - x[i]) / 3.0;
        result += (3.0 / 8.0) * h * (y[i] + 3 * (y[i + 1] + y[i + 2]) + y[i + 3]);
    }

    return result;
}

double weddle(const vector<double>& x, const vector<double>& y) {
    int n = x.size();

    if ((n - 1) % 6 != 0) {
        cout << "Interval count must be divisible by 6 for Weddle's Rule!" << endl;
        return 0.0;
    }

    double result = 0.0;

    for (int i = 0; i < n - 6; i += 6) {
        double h = (x[i + 6] - x[i]) / 6.0;
        result += (3.0 * h / 10.0) * (
            y[i] + 
            5 * y[i + 1] + 
            y[i + 2] + 
            6 * y[i + 3] + 
            y[i + 4] + 
            5 * y[i + 5] + 
            y[i + 6]
        );
    }

    return result;
}

int main() {
    vector<double> x = {0, 1.0/6, 1.0/3, 1.0/2, 2.0/3, 5.0/6, 1};
    vector<double> y = {1, 36.0/37, 0.9, 0.8, 9.0/13, 36.0/61, 0.5};
    cout << "Trapezoidal rule integration: " << trapezoidal(x, y) << endl;
    cout << "Simpson's 1/3 rule integration: " << simpson13(x, y) << endl;
    cout << "Simpson's 3/8 rule integration: " << simpson38(x, y) << endl;
    return 0;
}
