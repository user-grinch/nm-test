#include<bits/stdc++.h>
using namespace std;

double f(double x, double y){
    return (-x*y*y);
}

int main(){
    double x0,y0,xn;
    int interval;

    cin>>x0>>y0;
    cin>>xn;
    cin>>interval;
    double h=(xn-x0)/interval;

    for(int i=1;i<=interval;i++){
        double k=h*(f(x0,y0));
        y0=y0+k;
        x0+=h;
    }

    cout<<fixed<<setprecision(6)<<y0<<endl;
}

/*
2 1
2.2
4
*/