// 2008-28: Longest Monotonically Increasing Subsequence - O(n log n)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n)
    {
        vector<int> a(n);
        for (auto &x : a)
            cin >> x;
        vector<int> dp;
        for (int x : a)
        {
            auto it = lower_bound(dp.begin(), dp.end(), x);
            if (it == dp.end())
                dp.push_back(x);
            else
                *it = x;
        }
        cout << dp.size() << "\n";
    }
}
