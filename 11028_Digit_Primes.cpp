// 11028: Digit Primes
// Count primes in [a,b] where the digit sum is also prime
#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1500000;
vector<bool> is_prime(MAXN + 1, true);
vector<int> prefix(MAXN + 1, 0);
int digitSum(int n)
{
    int s = 0;
    while (n)
    {
        s += n % 10;
        n /= 10;
    }
    return s;
}
int main()
{
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= MAXN; i++)
        if (is_prime[i])
            for (long long j = (long long)i * i; j <= MAXN; j += i)
                is_prime[j] = false;
    // precompute prefix count of "digit primes"
    for (int i = 1; i <= MAXN; i++)
        prefix[i] = prefix[i - 1] + (is_prime[i] && is_prime[digitSum(i)] ? 1 : 0);
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        cout << prefix[b] - prefix[a - 1] << "\n";
    }
}
