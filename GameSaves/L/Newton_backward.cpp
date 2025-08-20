#include <bits/stdc++.h>
using namespace std;
#define order 4

int main()
{
    int n;
    cin >> n;
    float x[n + 1], y[n + 1];

    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
    }

    float value;
    cin >> value;

    float diff[n + 1][order + 1];

    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= order; j++)
            diff[i][j] = 0.0f;

    for (int i = n; i >= 1; i--)
        diff[i][1] = y[i] - y[i - 1];

    for (int j = 2; j <= order; j++)
        for (int i = n; i > j; i--)
            diff[i][j] = diff[i][j - 1] - diff[i - 1][j - 1];

    int indx = n;
    float h = x[2] - x[1];
    float u = (value - x[indx]) / h;
    float facto = 1.0f, uf = 1.0f;
    float yValue = y[indx];
    
    for (int i = 1; i <= order; i++)
    {
        uf *= (u - i + 1);
        facto *= i;
        yValue += (uf / facto) * diff[indx][i];
    }
    cout << yValue << endl;

    return 0;
}

/*
    6
1931 12
1941 15
1951 20
1961 27
1971 39
1981 52
1978
answer-->48.029637
*/