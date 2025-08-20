#include <iostream>
#include <math.h>
#include <vector>
using namespace std;
const int MAX = 100;

int main()
{
    int n;
    cin >> n;
    vector<float> v[3];

    for (int i = 0; i < n; i++)
    {
        float a, b, c, d;
        cin >> a >> b >> c >> d;

        if (fabs(a) >= (fabs(b) + fabs(c)))
        {
            v[0].push_back(a);
            v[0].push_back(b);
            v[0].push_back(c);
            v[0].push_back(d);
        }
        else if (fabs(b) >= (fabs(a) + fabs(c)))
        {
            v[1].push_back(a);
            v[1].push_back(b);
            v[1].push_back(c);
            v[1].push_back(d);
        }
        else if (fabs(c) >= (fabs(a) + fabs(b)))
        {
            v[2].push_back(a);
            v[2].push_back(b);
            v[2].push_back(c);
            v[2].push_back(d);
        }
        else
        {
            cout << "NOT_POSSIBLE\n";
            return 0;
        }
    }

    if (v[0].size() != 4 || v[1].size() != 4 || v[2].size() != 4)
    {
        cout << "NOT_POSSIBLE\n";
        return 0;
    }

    int step = 0;
    float x0 = 0, y0 = 0, z0 = 0, x1, y1, z1, e1, e2, e3, e = 0.001;

    do
    {
        float old_x = x0, old_y = y0, old_z = z0;

        x1 = (v[0][3] - (v[0][1] * y0 + v[0][2] * z0)) / v[0][0];
        x0 = x1; // Gauss-Seidel uses newest x immediately

        y1 = (v[1][3] - (v[1][0] * x0 + v[1][2] * z0)) / v[1][1];
        y0 = y1;

        z1 = (v[2][3] - (v[2][0] * x0 + v[2][1] * y0)) / v[2][2];
        z0 = z1;

        e1 = fabs(x0 - old_x);
        e2 = fabs(y0 - old_y);
        e3 = fabs(z0 - old_z);
        step++;
    } while ((e1 > e || e2 > e || e3 > e) && step < MAX);

    cout << "The solution is :\n"
         << x0 << endl
         << y0 << endl
         << z0 << endl;
}
