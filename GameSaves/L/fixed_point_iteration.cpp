#include<bits/stdc++.h>
using namespace std;
int max_iter=1000;

double f(double x){
    return (cbrt(1-x*x));
}

double fixedPoint(double x0,double tol){
    double x=x0,x1;
    
    while(max_iter){
        x1=f(x);
        if(fabs(x1-x)<tol)return x1;
        x=x1;
        max_iter--;
    }

    return INT_MIN;
}

int main(){
    cout<<"Fixed point iteration\n";

    double x0, tol;
    cout<<"Enter the value of x0: "; 
    cin>>x0;

    cout<<"Enter the tolerence value: ";
    cin>>tol;

    double root=(fixedPoint(x0,tol));

    if(root!=INT_MIN){
        cout<<root<<endl;
    }

}