#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

double f(double x, double y) {
   return 3*x + y*y; 
}

int main() {
    double x0,xn,y0;
    int interval;

    cin >> x0 >> y0;
    cin >> xn;
    cin >> interval;

    double h=(xn-x0)/interval;

    for(int i=0; i < interval; i++){
        double k1 = h * f(x0,y0);
        double k2 = h * f(x0 + h/2.0, y0 + k1/2.0);

        y0 += k2;
        x0 += h;
    }

    cout << y0 <<endl;
}