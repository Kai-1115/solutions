// 10613: Tug of War
// Partition n people into two groups of size n/2 (or n/2 and n/2+1 if odd)
// with equal or closest possible total weight
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<int> w(n);
        int total = 0;
        for (auto &x : w)
        {
            cin >> x;
            total += x;
        }
        // Target: two groups of size n/2 and n-n/2
        int s1 = n / 2, s2 = n - s1;
        // DP: dp[i][j] = set of achievable sums using exactly i people
        int maxSum = total / 2 + 1;
        // dp[count][sum] = can we pick 'count' people with sum 'sum'?
        vector<vector<bool>> dp(s1 + 1, vector<bool>(total / 2 + 2, false));
        dp[0][0] = true;
        for (int i = 0; i < n; i++)
        {
            for (int c = min(i, s1); c >= 0; c--)
            {
                for (int s = 0; s <= total / 2; s++)
                {
                    if (dp[c][s] && s + w[i] <= total / 2 + 1)
                    {
                        dp[c + 1][s + w[i]] = true;
                    }
                }
            }
        }
        // Find best split
        int bestDiff = INT_MAX, bestSum = 0;
        for (int s = 0; s <= total / 2; s++)
        {
            if (dp[s1][s])
            {
                int diff = abs(total - 2 * s);
                if (diff < bestDiff)
                {
                    bestDiff = diff;
                    bestSum = s;
                }
            }
        }
        cout << bestSum << " " << total - bestSum << "\n";
    }
}
