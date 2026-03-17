// 23571: Smith Numbers
// A Smith number: composite where digit_sum(n) == sum of digit_sums of prime factors
#include <bits/stdc++.h>
using namespace std;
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
    int n;
    while (cin >> n && n)
    {
        // Find next Smith number > n
        for (int x = n + 1;; x++)
        {
            // Check if composite
            bool composite = false;
            vector<int> factors;
            int tmp = x;
            for (int p = 2; (long long)p * p <= tmp; p++)
            {
                while (tmp % p == 0)
                {
                    factors.push_back(p);
                    tmp /= p;
                }
            }
            if (tmp > 1)
                factors.push_back(tmp);
            if (factors.size() <= 1)
                continue; // prime or 1
            int fs = 0;
            for (int f : factors)
                fs += digitSum(f);
            if (fs == digitSum(x))
            {
                cout << x << "\n";
                break;
            }
        }
    }
}
