#include<bits/stdc++.h>
using namespace std;

int max_iter=1000;

double f(double x){
    return (x*x*x-2*x-5);
}

double df(double x){
    return (3*x*x-2);
}

double newton(double x0, double tol){
    double x=x0;

    while(max_iter){
        double x1=x-(f(x)/df(x));
        if(fabs(x1-x)<tol)return x1;
        x=x1;
    }
    return INT_MIN;
}

int main(){
    double x0, tol;
    cout<<"Newton Raphson Method\n";

    cout<<"Enter the value of x0: ";
    cin>>x0;

    cout<<"Enter the tolerence value: ";
    cin>>tol;

    double root=newton(x0,tol);
    if(root!=INT_MIN){
        cout<<root<<endl;
    }
}