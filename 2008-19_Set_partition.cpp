// 2008-19: Set Partition
// Can the set be partitioned into two equal-sum subsets?
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<int> a(n);
        int sum = 0;
        for (auto &x : a)
        {
            cin >> x;
            sum += x;
        }
        if (sum % 2)
        {
            cout << "NO\n";
            continue;
        }
        int half = sum / 2;
        vector<bool> dp(half + 1, false);
        dp[0] = true;
        for (int x : a)
            for (int j = half; j >= x; j--)
                dp[j] = dp[j] || dp[j - x];
        cout << (dp[half] ? "YES" : "NO") << "\n";
    }
}
