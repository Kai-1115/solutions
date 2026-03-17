// 10602: Longest Paths - DAG DP
#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1005];
int dp[1005];
int n;
int dfs(int u)
{
    if (dp[u] != -1)
        return dp[u];
    dp[u] = 1;
    for (int v : adj[u])
        dp[u] = max(dp[u], 1 + dfs(v));
    return dp[u];
}
int main()
{
    int cas = 1;
    while (cin >> n && n)
    {
        for (int i = 1; i <= n; i++)
        {
            adj[i].clear();
            dp[i] = -1;
        }
        int u, v;
        while (cin >> u >> v && (u || v))
            adj[u].push_back(v);
        int s;
        cin >> s;
        cout << "Case " << cas++ << ": The longest path from " << s << " has length " << dfs(s) - 1 << ".\n\n";
    }
}
