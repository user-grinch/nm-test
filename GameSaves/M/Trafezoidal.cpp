#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

double f(double x){
    return (1/(1+(x*x)));
}

int main()
{
    int interval;
    cin >> interval;

    double lower, upper;
    cin >> lower >> upper;

    double h = (upper-lower)/interval;
    double ans=(f(lower)+f(upper))/2;

    for(int i=1;i<interval;i++){
        double x=lower+(i*h);
        ans+=f(x);
    }
    ans*=h;
    cout<<ans<<endl;
}