// 10636: Gopher II - Bipartite matching
// n gophers, m holes. Each gopher can reach holes within s seconds (speed v).
// Maximize number of gophers that find a hole. Minimize number eaten.
#include <bits/stdc++.h>
using namespace std;
const int MAXN = 105;
int match_g[MAXN], match_h[MAXN];
vector<int> adj[MAXN];
bool visited[MAXN];
bool dfs(int u)
{
    for (int v : adj[u])
    {
        if (!visited[v])
        {
            visited[v] = true;
            if (match_h[v] == -1 || dfs(match_h[v]))
            {
                match_g[u] = v;
                match_h[v] = u;
                return true;
            }
        }
    }
    return false;
}
int main()
{
    int n, m;
    double s, v;
    while (cin >> n >> m >> s >> v)
    {
        for (int i = 0; i < n; i++)
            adj[i].clear();
        vector<pair<double, double>> gophers(n), holes(m);
        for (auto &[x, y] : gophers)
            cin >> x >> y;
        for (auto &[x, y] : holes)
            cin >> x >> y;
        double maxDist = s * v;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
            {
                double dx = gophers[i].first - holes[j].first;
                double dy = gophers[i].second - holes[j].second;
                if (sqrt(dx * dx + dy * dy) <= maxDist)
                    adj[i].push_back(j);
            }
        memset(match_g, -1, sizeof(match_g));
        memset(match_h, -1, sizeof(match_h));
        int matched = 0;
        for (int i = 0; i < n; i++)
        {
            memset(visited, false, sizeof(visited));
            if (dfs(i))
                matched++;
        }
        cout << n - matched << "\n";
    }
}
