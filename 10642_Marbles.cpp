// 10642: Marbles
// Given n1 boxes each holding s1 marbles, n2 boxes holding s2 marbles
// Buy minimum extra marbles so they can be arranged in equal boxes
// Find min extra k such that (n1*s1+k) divisible by s2 AND n2 boxes sufficient
// Actually: find x,y>=0 such that x*s1+y*s2 is minimized with some constraint
// Using extended GCD
#include <bits/stdc++.h>
using namespace std;
long long extgcd(long long a, long long b, long long &x, long long &y)
{
    if (!b)
    {
        x = 1;
        y = 0;
        return a;
    }
    long long x1, y1;
    long long g = extgcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n1, s1, n2, s2;
        cin >> n1 >> s1 >> n2 >> s2;
        // Need: n1*s1 + extra = k*s2 for some k <= n2
        // extra = k*s2 - n1*s1, minimize extra >= 0
        long long total = n1 * s1;
        long long ans = -1;
        for (long long k = 0; k <= n2; k++)
        {
            long long need = k * s2 - total;
            if (need >= 0)
            {
                ans = need;
                break;
            }
        }
        if (ans == -1)
            cout << "failed\n";
        else
            cout << ans << "\n";
    }
}
