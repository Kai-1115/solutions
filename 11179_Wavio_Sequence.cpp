// 11179: Wavio Sequence
// Find longest sequence that increases then decreases (bitonic)
// LIS from left + LDS from right (LIS from right), min overlap
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<int> a(n);
        for (auto &x : a)
            cin >> x;
        vector<int> lis(n, 1), lds(n, 1);
        // LIS ending at i
        vector<int> dp;
        for (int i = 0; i < n; i++)
        {
            int pos = lower_bound(dp.begin(), dp.end(), a[i]) - dp.begin();
            if (pos == (int)dp.size())
                dp.push_back(a[i]);
            else
                dp[pos] = a[i];
            lis[i] = pos + 1;
        }
        // LDS starting at i (= LIS from right)
        dp.clear();
        for (int i = n - 1; i >= 0; i--)
        {
            int pos = lower_bound(dp.begin(), dp.end(), a[i]) - dp.begin();
            if (pos == (int)dp.size())
                dp.push_back(a[i]);
            else
                dp[pos] = a[i];
            lds[i] = pos + 1;
        }
        int ans = 1;
        for (int i = 0; i < n; i++)
            ans = max(ans, 2 * min(lis[i], lds[i]) - 1);
        cout << ans << "\n";
    }
}
