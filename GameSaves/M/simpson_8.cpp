#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

double f(double x){
    return (1/(1+x*x));
}

int main(){
    int interval;
    cin>>interval;

    double lower, upper;
    cin>>lower>>upper;

    double h=(upper-lower)/interval;

    double ans=(f(lower)+f(upper));

    for(int i=1;i<interval;i++){
        double x=lower+(i*h);

        if(i%3==0){
            ans+=(2*f(x));
        }
        else{
            ans+=(3*f(x));
        }
    }

    ans*=((3*h)/8);

    cout<<ans<<endl;
}