#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int x[n + 1], y[n + 1];

    for (int i = 0; i < n; i++)
    {
        cin >> x[i] >> y[i];
    }

    int sumx = 0, sumy = 0, xy = 0, x2 = 0, x2y = 0, x3 = 0, x4 = 0;

    for (int i = 0; i < n; i++)
    {
        sumx += x[i];
        sumy += y[i];
        xy += (x[i] * y[i]);
        x2 += (x[i] * x[i]);
        x2y += (x[i] * x[i] * y[i]);
        x3 += (pow(x[i], 3));
        x4 += (pow(x[i], 4));
    }

    float arr[10][10], ans[10];
    arr[1][1] = n;
    arr[1][2] = sumx;
    arr[1][3] = x2;
    arr[1][4] = sumy; 

    arr[2][1] = sumx;
    arr[2][2] = x2;
    arr[2][3] = x3;
    arr[2][4] = xy;

    arr[3][1] = x2;
    arr[3][2] = x3;
    arr[3][3] = x4;
    arr[3][4] = x2y;

    float ratio;
    n = 3;
    for (int i = 1; i <= n - 1; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            ratio = arr[j][i] / arr[i][i];
            for (int k = 1; k <= n + 1; k++)
            {
                arr[j][k] = arr[j][k] - ratio * arr[i][k];
            }
        }
    }

    ans[n] = arr[n][n + 1] / arr[n][n];
    for (int i = n - 1; i >= 1; i--)
    {
        ans[i] = arr[i][n + 1];
        for (int j = i + 1; j <= n; j++)
        {
            ans[i] = ans[i] - arr[i][j] * ans[j];
        }
        ans[i] = ans[i] / arr[i][i];
    }

    for (int i = 1; i <= n; i++)
    {
        cout << ans[i] << endl;
    }
}