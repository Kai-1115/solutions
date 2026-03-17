// 10766: Antimatter Ray Clearcutting
// Given trees at grid positions, fire horizontal/vertical rays
// Each ray covers entire row or column
// Minimum rays to hit all trees = Minimum Vertex Cover in bipartite graph
// = Maximum Matching (König's theorem)
#include <bits/stdc++.h>
using namespace std;
const int MAXN = 505;
vector<int> adj[MAXN];
int matchL[MAXN], matchR[MAXN];
bool visited[MAXN];
bool dfs(int u)
{
    for (int v : adj[u])
    {
        if (!visited[v])
        {
            visited[v] = true;
            if (matchR[v] == -1 || dfs(matchR[v]))
            {
                matchL[u] = v;
                matchR[v] = u;
                return true;
            }
        }
    }
    return false;
}
int main()
{
    int t = 1;
    int n, m, k;
    while (cin >> n >> m >> k && (n || m || k))
    {
        for (int i = 0; i < n; i++)
            adj[i].clear();
        memset(matchL, -1, sizeof(matchL));
        memset(matchR, -1, sizeof(matchR));
        for (int i = 0; i < k; i++)
        {
            int r, c;
            cin >> r >> c;
            r--;
            c--;
            adj[r].push_back(c);
        }
        int matched = 0;
        for (int i = 0; i < n; i++)
        {
            memset(visited, false, sizeof(visited));
            if (dfs(i))
                matched++;
        }
        cout << "Case " << t++ << ": " << matched << "\n";
    }
}
