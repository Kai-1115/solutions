// 24731: Roads in the North - Tree Diameter
#include <bits/stdc++.h>
using namespace std;
vector<pair<int, int>> adj[10005];
int n;
pair<int, int> bfs(int src)
{
    vector<int> dist(n + 1, -1);
    queue<int> q;
    q.push(src);
    dist[src] = 0;
    int farthest = src, maxd = 0;
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (auto [v, w] : adj[u])
            if (dist[v] == -1)
            {
                dist[v] = dist[u] + w;
                q.push(v);
                if (dist[v] > maxd)
                {
                    maxd = dist[v];
                    farthest = v;
                }
            }
    }
    return {farthest, maxd};
}
int main()
{
    while (cin >> n)
    {
        for (int i = 1; i <= n; i++)
            adj[i].clear();
        for (int i = 0; i < n - 1; i++)
        {
            int u, v, w;
            cin >> u >> v >> w;
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }
        auto [a, _] = bfs(1);
        auto [b, diam] = bfs(a);
        cout << diam << "\n";
    }
}
