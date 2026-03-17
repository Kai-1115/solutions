// 22151: Big Mod - Compute (b^p) mod m
#include <bits/stdc++.h>
using namespace std;
long long power(long long b, long long p, long long m)
{
    if (m == 1)
        return 0;
    long long res = 1;
    b %= m;
    while (p)
    {
        if (p & 1)
            res = res * b % m;
        b = b * b % m;
        p >>= 1;
    }
    return res;
}
int main()
{
    long long b, p, m;
    while (cin >> b >> p >> m)
        cout << power(b, p, m) << "\n";
}
