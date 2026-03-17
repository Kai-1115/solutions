// 10603: Cutting Sticks - Interval DP
#include <bits/stdc++.h>
using namespace std;
int dp[55][55];
int main()
{
    int L;
    while (cin >> L && L)
    {
        int n;
        cin >> n;
        vector<int> cuts(n + 2);
        cuts[0] = 0;
        cuts[n + 1] = L;
        for (int i = 1; i <= n; i++)
            cin >> cuts[i];
        sort(cuts.begin(), cuts.end());
        int N = n + 2;
        memset(dp, 0, sizeof(dp));
        for (int len = 2; len < N; len++)
        {
            for (int i = 0; i + len < N; i++)
            {
                int j = i + len;
                dp[i][j] = INT_MAX;
                for (int k = i + 1; k < j; k++)
                    dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j] + cuts[j] - cuts[i]);
            }
        }
        cout << "The minimum cutting is " << dp[0][N - 1] << ".\n";
    }
}
