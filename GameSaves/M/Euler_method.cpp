#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

double f(double x, double y){
    return x+y;
}

int main() {
    double x0, y0, xn;
    int interval;

    cin >> x0 >> y0;
    cin >> xn;
    cin >> interval;

    double h = (xn-x0) / interval;
    for(int i=0; i < interval; i++) {
        double k = h * f(x0, y0);
        y0 += k;
        x0 += h;
    }

    cout << y0 << endl;
}