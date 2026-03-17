// 10633: Take the Land - Find largest square you can mark
// Grid of 0s and 1s, find largest square of all 1s
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int m, n;
    while (cin >> m >> n && (m || n))
    {
        vector<vector<int>> g(m, vector<int>(n));
        for (auto &row : g)
            for (auto &x : row)
                cin >> x;
        vector<vector<int>> dp(m, vector<int>(n, 0));
        int ans = 0;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
            {
                if (g[i][j])
                {
                    dp[i][j] = 1;
                    if (i && j)
                        dp[i][j] = min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]}) + 1;
                    ans = max(ans, dp[i][j]);
                }
            }
        cout << ans * ans << "\n";
    }
}
