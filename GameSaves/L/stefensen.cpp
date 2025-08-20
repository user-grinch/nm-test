#include<iostream>
#include<cmath>
using namespace std;
#define EPS 1e-6
#define MAX_ITER 1000

double f(double x){
    return x*x*x-2*x-5;
}
void steffensenMethod(double x0){
    double x1;
    int step=1;
    while (step<=MAX_ITER)
    {
      double fx=f(x0);
      double gx=f(x0+fx);
      if(gx-fx==0){
        cout<<"Division by zero is not possible\n";
        return ;
      }
      x1=x0-fx*fx/(gx-fx);
      cout<<"Iteration "<<step<<" x= "<<x1<<endl;

      if(fabs(x1-x0)<EPS){
        cout<<"\nRoot= "<<x1<<endl;
        return;
      }
      x0=x1;
      step++;
    }
    
}
int main(){
    double x0;
    cout<<"Enter initial root: ";
    cin>>x0;
    steffensenMethod(x0);
    return 0; 
}