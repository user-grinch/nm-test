#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;
    float arr[10][10], x[10];

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n + 1; j++)
        {
            cin >> arr[i][j];
        }
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1;j++){
            if(i!=j){
                float ratio=arr[j][i]/arr[i][i];
                for(int k=1;k<=n+1;k++){
                    arr[j][k]-=(ratio*arr[i][k]);
                }
            }
        }
    }
    for(int i=1;i<=n;i++){
        x[i]=(arr[i][n+1]/arr[i][i]);
    }

    for(int i=1;i<=n;i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
}