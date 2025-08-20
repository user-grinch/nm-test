#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

double f(double x, double y){
    return (x*x+y);
}

int main() {
    double x0, y0, xn;
    int interval;

    cin >> x0 >> y0;
    cin >> xn;
    cin >> interval;

    double h = (xn-x0) / interval;
    for(int i = 0; i < interval; i++) {
        double k = h * f(x0,y0);
        double k2 = h * f(x0+h, y0+k);
        y0 += (k + k2) / 2.0;
        x0 += h;
    }
    cout << y0 << endl;
}