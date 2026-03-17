// 11184: Opening Doors
// Rooms 1..n, initially all closed. For each prime p, toggle rooms p,2p,3p,...
// A room is open if toggled odd number of times
// A room r is open if it has odd number of prime factors (counting multiplicity? or distinct primes?)
// Actually: room r is toggled by each prime that divides r
// Open if number of distinct prime factors is odd
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        // Count rooms that are open: rooms with odd number of distinct prime factors
        vector<int> primeFactorCount(n + 1, 0);
        vector<bool> sieve(n + 1, true);
        for (int p = 2; p <= n; p++)
        {
            if (sieve[p])
            {
                for (int j = p; j <= n; j += p)
                {
                    primeFactorCount[j]++;
                    if (j != p)
                        sieve[j] = false; // not needed but mark composite
                }
            }
        }
        int cnt = 0;
        for (int i = 2; i <= n; i++)
            if (primeFactorCount[i] % 2 == 1)
                cnt++;
        cout << cnt << "\n";
    }
}
