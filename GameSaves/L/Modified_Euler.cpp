#include<bits/stdc++.h>
using namespace std;

double f(double x, double y){
    return (-x*y*y);
}

int main(){
    double x0, y0, xn;
    cin>>x0>>y0;
    cin>>xn;

    int interval;
    cin>>interval;

    double h=(xn-x0)/interval;

    for(int i=1;i<=interval;i++){
        double k=h*(f(x0,y0));
        double k2=h*(f(x0+h, y0+k));

        y0=y0+(k + k2) / 2.0;
        x0+=h;
    }

    cout<<y0<<endl;
}
// 0 2-->0.2-->>2