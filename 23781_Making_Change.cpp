// 23781: Making Change - DP with limited coins (bounded knapsack)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        // Read coin denominations and counts, find min coins for amount n
        int k;
        cin >> k;
        vector<int> val(k), cnt(k);
        for (int i = 0; i < k; i++)
            cin >> val[i] >> cnt[i];
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for (int i = 0; i < k; i++)
        {
            for (int c = 1; c <= cnt[i]; c++)
            {
                for (int j = n; j >= val[i]; j--)
                {
                    if (dp[j - val[i]] != INT_MAX)
                        dp[j] = min(dp[j], dp[j - val[i]] + 1);
                }
            }
        }
        if (dp[n] == INT_MAX)
            cout << "cannot\n";
        else
            cout << dp[n] << "\n";
    }
}
