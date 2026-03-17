// 10465: Necklace
// Given n red and m blue beads, arrange in necklace
// Minimum cuts needed? Or count necklaces?
// Problem likely: given two types of beads, count distinct necklaces
// Using Burnside's lemma: (sum over rotations of fixed points) / n
// For 2-colored necklace with n beads, k of one color:
// Answer = (1/n) * sum_{d|n} phi(n/d) * C(d, k*d/n) if k*d/n is integer
#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b) { return b ? gcd(b, a % b) : a; }
int main()
{
    int n, m;
    while (cin >> n >> m)
    {
        // n beads total, m of one color, n-m of other
        // Count distinct necklaces
        if (n == 0)
        {
            cout << 0 << "\n";
            continue;
        }
        // Using Burnside
        long long total = 0;
        // C(n, m) and rotational symmetry
        // For rotation by r: fixed if m*(gcd(n,r)) divisible... complex
        // Simpler: for small n, brute force
        long long ans = 0;
        // Use necklace formula
        for (int d = 1; d <= n; d++)
        {
            if (n % d == 0)
            {
                // C(d, m*d/n) if m*d%n==0
                if ((long long)m * d % n == 0)
                {
                    long long k = m * d / n;
                    // Compute phi(n/d) * C(d, k)
                    // Euler phi
                    int x = n / d;
                    long long phi = x;
                    for (int p = 2; (long long)p * p <= x; p++)
                    {
                        if (x % p == 0)
                        {
                            while (x % p == 0)
                                x /= p;
                            phi -= phi / p;
                        }
                    }
                    if (x > 1)
                        phi -= phi / x;
                    // C(d,k)
                    long long comb = 1;
                    for (long long i = 0; i < k; i++)
                        comb = comb * (d - i) / (i + 1);
                    ans += phi * comb;
                }
            }
        }
        cout << ans / n << "\n";
    }
}
