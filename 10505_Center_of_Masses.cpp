// 10505: Center of Masses
// Given n points with masses, find center of mass
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        double sx = 0, sy = 0, sm = 0;
        for (int i = 0; i < n; i++)
        {
            double x, y, m;
            cin >> x >> y >> m;
            sx += x * m;
            sy += y * m;
            sm += m;
        }
        printf("%.3f %.3f\n", sx / sm, sy / sm);
    }
}
