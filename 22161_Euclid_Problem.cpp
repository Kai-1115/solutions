// 22161: Euclid Problem - Extended GCD
// Find x, y such that ax + by = GCD(a,b)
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
    long long a, b;
    while (cin >> a >> b)
    {
        long long x, y;
        long long g = extgcd(a, b, x, y);
        cout << x << " " << y << " " << g << "\n";
    }
}
