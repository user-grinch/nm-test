#include<bits/stdc++.h>
using namespace std;

double f(double x, double y){
   return (x*x+y); 
}

int main(){
    double x0,xn,y0;
    int interval;

    cin>>x0>>y0;
    cin>>xn;
    cin>>interval;

    double h=(xn-x0)/interval;

    for(int i=1;i<=interval;i++){
        double k1, k2;

        k1=(f(x0,y0))*h;
        k2=h*(f(x0+h, y0+k1));
        double yn=y0+0.5*(k1+k2);
        y0=yn;
        x0+=h;
    }

    cout<<y0<<endl;
}
/*
0 1
0.01
1
1.0151
*/