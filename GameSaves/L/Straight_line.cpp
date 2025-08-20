#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    float x[n+1], y[n+1];

    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i];
    }

    float sumx=0, squarex=0, sumy=0, sumxy=0;

    for(int i=0;i<n;i++){
        sumx+=x[i];
        sumy+=y[i];
        squarex+=(x[i]*x[i]);
        sumxy+=(x[i]*y[i]);
    }

    float a,b;
    b=(n*sumxy-sumx*sumy)/(n*squarex-sumx*sumx);
    a=(sumy-b*sumx)/n;

    cout<<"a: "<<a<<endl;
    cout<<"b: "<<b<<endl;
}
/*
6
1 2.4
2 3
3 3.6
4 4
6 5
8 6
a: 1.97647
b: 0.505882
*/