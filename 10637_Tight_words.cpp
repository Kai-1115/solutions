// 10637: Tight words
// Count k-letter words over alphabet {0..9} where |a[i]-a[i+1]|<=1
// DP: dp[len][last_digit] = count
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int k, n;
    while (cin >> k >> n)
    {
        // alphabet size k+1 (digits 0..k), word length n
        vector<vector<double>> dp(n + 1, vector<double>(k + 1, 0));
        for (int d = 0; d <= k; d++)
            dp[1][d] = 1;
        for (int i = 2; i <= n; i++)
            for (int d = 0; d <= k; d++)
                for (int prev = max(0, d - 1); prev <= min(k, d + 1); prev++)
                    dp[i][d] += dp[i - 1][prev];
        double total = 0;
        for (int d = 0; d <= k; d++)
            total += dp[n][d];
        double all = pow(k + 1, n);
        printf("%.6f\n", total / all * 100.0);
    }
}
