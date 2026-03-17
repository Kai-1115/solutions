// 10607: Joseph's Cousin
// Josephus problem variant: eliminate every prime-th person
// Given n people, find who survives
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Sieve of primes
    const int MAXP = 3500;
    vector<bool> is_prime(MAXP + 1, true);
    vector<int> primes;
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= MAXP; i++)
        if (is_prime[i])
        {
            primes.push_back(i);
            for (long long j = (long long)i * i; j <= MAXP; j += i)
                is_prime[j] = false;
        }
    int n;
    while (cin >> n && n)
    {
        // Simulate: n people, eliminate using primes as step sizes?
        // Actually: people sit in circle, eliminate p(1)-th, p(2)-th, ...
        // where p(k) is the k-th prime
        list<int> circle;
        for (int i = 1; i <= n; i++)
            circle.push_back(i);
        auto it = circle.begin();
        vector<int> order;
        for (int k = 0; k < n - 1 && k < (int)primes.size(); k++)
        {
            int steps = primes[k];
            for (int s = 1; s < steps; s++)
            {
                it++;
                if (it == circle.end())
                    it = circle.begin();
            }
            order.push_back(*it);
            it = circle.erase(it);
            if (it == circle.end())
                it = circle.begin();
        }
        order.push_back(*circle.begin());
        // Output the last remaining person
        cout << circle.front() << "\n";
    }
}
