#include <bits/stdc++.h>
using namespace std;
#define order 4

int main()
{
    int n;
    cin >> n;
    float x[n + 1], y[n + 1];

    for (int i = 0; i <= n; i++)
    {
        cin >> x[i] >> y[i];
    }

    double value;
    cin >> value;

    float diff[n + 1][order + 1];

    for (int i = 0; i < n; i++)
    {
        diff[i][1] = y[i + 1] - y[i];
    }

    for (int j = 2; j <= order; j++)
    {
        for (int i = 0; i <= n - j; i++)
        {
            diff[i][j] = diff[i + 1][j - 1] - diff[i][j - 1];
        }
    }

    int indx = 0;
    for (int i = 0; i <= n; i++)
    {
        if (x[i] < value)
        {
            indx = i;
        }
        else
            break;
    }

    float h = x[1] - x[0];
    float u = (value - x[indx]) / h;

    float yValue = y[indx];
    float uf = 1.0, facto = 1.0;

    for (int i = 1; i <= order; i++)
    {
        uf *= (u - i + 1);
        facto *= i;
        yValue += (uf / facto) * diff[indx][i];
    }

    cout << yValue << endl;
}

/*
5
1931 12
1941 15
1951 20
1961 27
1971 39
1981 52
1934

ans->12.37..
*/