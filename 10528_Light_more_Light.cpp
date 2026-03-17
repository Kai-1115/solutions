// 10528: Light, more Light
// n-th light is on if it has odd number of divisors => n is perfect square
// Find m-th perfect square
#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    while (cin >> n && n)
    {
        // Is n a perfect square?
        long long s = (long long)sqrt((double)n);
        while (s * s > n)
            s--;
        while ((s + 1) * (s + 1) <= n)
            s++;
        cout << (s * s == n ? "yes" : "no") << "\n";
    }
}
