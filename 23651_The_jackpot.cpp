// 23651: The jackpot - Maximum subarray sum (Kadane's algorithm)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<long long> a(n);
        for (auto &x : a)
            cin >> x;
        long long best = LLONG_MIN, cur = 0;
        for (long long x : a)
        {
            cur += x;
            best = max(best, cur);
            if (cur < 0)
                cur = 0;
        }
        if (best <= 0)
            cout << "Losing streak.\n";
        else
            cout << "The maximum winning streak is " << best << ".\n";
    }
}
