// 10535: Prime Distance
// Given L and R, find closest and furthest prime pair in [L,R]
#include <bits/stdc++.h>
using namespace std;
const int SQRTN = 50000;
vector<bool> small_sieve(SQRTN + 1, true);
vector<int> primes;
void sieve()
{
    small_sieve[0] = small_sieve[1] = false;
    for (int i = 2; i <= SQRTN; i++)
    {
        if (small_sieve[i])
        {
            primes.push_back(i);
            for (long long j = (long long)i * i; j <= SQRTN; j += i)
                small_sieve[j] = false;
        }
    }
}
int main()
{
    sieve();
    long long L, R;
    while (cin >> L >> R)
    {
        int len = R - L + 1;
        vector<bool> is_prime(len, true);
        if (L == 1)
            is_prime[0] = false;
        for (int p : primes)
        {
            long long start = ((L + (p - 1)) / p) * p;
            if (start == p)
                start += p;
            for (long long j = start; j <= R; j += p)
                is_prime[j - L] = false;
        }
        vector<long long> ps;
        for (int i = 0; i < len; i++)
            if (is_prime[i])
                ps.push_back(L + i);
        if (ps.size() < 2)
        {
            cout << "There are no adjacent primes.\n";
            continue;
        }
        int minD = INT_MAX, maxD = 0, minA, minB, maxA, maxB;
        for (int i = 1; i < (int)ps.size(); i++)
        {
            int d = ps[i] - ps[i - 1];
            if (d < minD)
            {
                minD = d;
                minA = ps[i - 1];
                minB = ps[i];
            }
            if (d > maxD)
            {
                maxD = d;
                maxA = ps[i - 1];
                maxB = ps[i];
            }
        }
        cout << minA << "," << minB << " are closest, " << maxA << "," << maxB << " are most distant.\n";
    }
}
