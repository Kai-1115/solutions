// 24461: Sum of Consecutive Prime Numbers
// Given N, count ways to express N as sum of consecutive primes
#include <bits/stdc++.h>
using namespace std;
const int MAXN = 10000;
vector<int> primes;
void sieve()
{
    vector<bool> is_prime(MAXN + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= MAXN; i++)
    {
        if (is_prime[i])
        {
            primes.push_back(i);
            for (long long j = (long long)i * i; j <= MAXN; j += i)
                is_prime[j] = false;
        }
    }
}
int main()
{
    sieve();
    int n;
    while (cin >> n && n)
    {
        int cnt = 0;
        for (int i = 0; i < (int)primes.size(); i++)
        {
            int sum = 0;
            for (int j = i; j < (int)primes.size(); j++)
            {
                sum += primes[j];
                if (sum == n)
                {
                    cnt++;
                    break;
                }
                if (sum > n)
                    break;
            }
        }
        cout << cnt << "\n";
    }
}
