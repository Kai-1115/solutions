// 10679: Irreducible Basic Fractions
// Count p/n with gcd(p,n)=1, 1<=p<=n => Euler's totient phi(n)
#include <bits/stdc++.h>
using namespace std;
long long phi(long long n)
{
    long long result = n;
    for (long long p = 2; p * p <= n; p++)
    {
        if (n % p == 0)
        {
            while (n % p == 0)
                n /= p;
            result -= result / p;
        }
    }
    if (n > 1)
        result -= result / n;
    return result;
}
int main()
{
    long long n;
    while (cin >> n && n)
        cout << phi(n) << "\n";
}
