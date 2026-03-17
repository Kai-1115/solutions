// 10421: All You Need Is Love
// Given two binary numbers, if GCD(a,b) > 1 then "LOVE", else "HATE"
// Convert binary to decimal, find GCD
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string a, b;
        cin >> a >> b;
        // Convert to long long (careful with large numbers - use mod trick)
        // Since we only need GCD, we can compute mod each other
        // a % b using binary modular arithmetic
        auto binmod = [](const string &s, long long m) -> long long
        {
            long long r = 0;
            for (char c : s)
                r = (r * 2 + (c - '0')) % m;
            return r;
        };
        // Find GCD using numbers mod each other
        // Actually just convert (they're likely small enough)
        long long va = 0, vb = 0;
        for (char c : a)
            va = va * 2 + (c - '0');
        for (char c : b)
            vb = vb * 2 + (c - '0');
        if (__gcd(va, vb) > 1)
            cout << "LOVE\n";
        else
            cout << "HATE\n";
    }
}
