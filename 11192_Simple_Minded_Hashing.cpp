// 11192: Simple Minded Hashing
// Map lowercase letters to 1-26, count strings of length L with sum S
// DP: dp[i][j] = number of strings of length i with sum j
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int L, S;
    while (cin >> L >> S)
    {
        // dp[len][sum]
        vector<vector<long long>> dp(L + 1, vector<long long>(S + 1, 0));
        dp[0][0] = 1;
        for (int i = 1; i <= L; i++)
            for (int j = 1; j <= S; j++)
                for (int c = 1; c <= 26 && c <= j; c++)
                    dp[i][j] += dp[i - 1][j - c];
        cout << dp[L][S] << "\n";
    }
}
