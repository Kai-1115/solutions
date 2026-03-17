// 11174: Homer Simpson
// Homer can eat a burger in m minutes or a donut in n minutes
// In T minutes, maximize food items eaten (prefer burgers, then donuts)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long m, n, t;
    while (cin >> m >> n >> t)
    {
        long long best = -1, bestB = 0, bestD = 0;
        // Try all numbers of burgers from 0 to t/m
        for (long long b = t / m; b >= 0; b--)
        {
            long long rem = t - b * m;
            long long d = rem / n;
            if (b + d > best || (b + d == best && rem % n == 0))
            {
                best = b + d;
                bestB = b;
                bestD = d;
            }
            if (rem % n == 0)
                break; // found perfect solution
        }
        // Actually: maximize total items
        best = -1;
        long long wastedBest = LLONG_MAX;
        for (long long b = t / m; b >= 0; b--)
        {
            long long rem = t - b * m;
            long long d = rem / n;
            long long wasted = rem % n;
            if (b + d > best || (b + d == best && wasted < wastedBest))
            {
                best = b + d;
                bestB = b;
                bestD = d;
                wastedBest = wasted;
            }
        }
        cout << best << " " << wastedBest << "\n";
    }
}
