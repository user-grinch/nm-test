#include<bits/stdc++.h>
using namespace std;
double fact(int n){
    double f=1.0;
    for(int i=2;i<=n;i++){
        f*=i;
    }
    return f;
}
int main(){
    int n;
    cout<<"Enter number of data points: ";
    cin>>n;
    vector<double>x(n);
    vector<vector<double>>diff(n,vector<double>(n,0.0));
    cout<<"Enter x values: ";
    for(int i=0;i<n;i++)cin>>x[i];
    cout<<"Enter y values: ";
    for(int i=0;i<n;i++)cin>>diff[i][0];

    double h=x[1]-x[0];
    for(int i=2;i<n;++i){
        if(fabs(x[i]-x[i-1]-h)>1e-9){
            cout<<"X values are not equally spaced\n";
            return 0;
        }
    }
    for(int j=1;j<n;j++){
        for(int i=0;i<n-j;i++){
            diff[i][j]=diff[i+1][j-1]-diff[i][j-1];
        }
    }
    double value;
    cout<<"Enter value of x to interpolate: ";
    cin>>value;

    int mid=(n-1)/2;
    double u=(value-x[mid])/h;

    double result=diff[mid][0];

    for(int r=1;r<n;++r){
        if(r%2==1){
            int m=r/2;
            int idx1=mid-m;
            int idx2=idx1-1;
            if(idx1<0 || idx1>=n)break;
            double numer=u;
            for(int k=1;k<=m;k++)numer*=(u*u-(double)k*k);
            double avg=diff[idx1][r];
            if(idx2>=0)avg=(diff[idx1][r]+diff[idx2][r])/2.0;
            result+=(numer/fact(r))*avg;
        }
        else{
            int m=r/2;
            int idx=mid-m;
            if(idx<0 || idx>=n)break;
            double numer=1.0;
            for(int k=1;k<=m;++k)numer*=(u*u-(double)(k-1)*(k-1));
            result+=(numer/fact(r))*diff[idx][r];
        }
    }
    cout<<"\nInterpolated value at x= "<<value<<" is "<<result<<endl;
    return 0;
}