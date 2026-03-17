// 10559: I Love Big Numbers!
// Find number of digits in n! or sum of digits in n!
// Actually: given n, find the first n digits of n! ... or sum of digits of n!
// Using logarithms for digit count, or big integer for sum
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Compute sum of digits of n! for small n, or number of digits for large
    int n;
    while (cin >> n)
    {
        // Compute n! as big integer, find digit sum
        vector<int> fact = {1};
        auto multiply = [&](int x)
        {
            int carry = 0;
            for (auto &d : fact)
            {
                int prod = (long long)d * x + carry;
                d = prod % 10000;
                carry = prod / 10000;
            }
            while (carry)
            {
                fact.push_back(carry % 10000);
                carry /= 10000;
            }
        };
        for (int i = 2; i <= n; i++)
            multiply(i);
        int sum = 0;
        for (int d : fact)
        {
            sum += d % 10 + (d / 10) % 10 + (d / 100) % 10 + (d / 1000) % 10;
        }
        cout << sum << "\n";
    }
}
