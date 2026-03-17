// 10644: The Tourist Guide
// Find max number of tourists from s to t (minimax path = max bottleneck)
// Use modified Dijkstra or binary search + BFS
#include <bits/stdc++.h>
using namespace std;
const int MAXN = 105;
int cap[MAXN][MAXN];
int n, r;
int main()
{
    int cas = 1;
    while (cin >> n >> r && (n || r))
    {
        memset(cap, 0, sizeof(cap));
        for (int i = 0; i < r; i++)
        {
            int u, v, c;
            cin >> u >> v >> c;
            cap[u][v] = max(cap[u][v], c);
            cap[v][u] = max(cap[v][u], c);
        }
        int s, t, tour;
        cin >> s >> t >> tour;
        // Find max flow path with bottleneck capacity using modified Dijkstra
        vector<int> maxCap(n + 1, 0);
        vector<bool> visited(n + 1, false);
        maxCap[s] = INT_MAX;
        priority_queue<pair<int, int>> pq;
        pq.push({INT_MAX, s});
        while (!pq.empty())
        {
            auto [c, u] = pq.top();
            pq.pop();
            if (visited[u])
                continue;
            visited[u] = true;
            for (int v = 1; v <= n; v++)
            {
                if (!visited[v] && cap[u][v] > 0)
                {
                    int newCap = min(c, cap[u][v]);
                    if (newCap > maxCap[v])
                    {
                        maxCap[v] = newCap;
                        pq.push({newCap, v});
                    }
                }
            }
        }
        int bottleneck = maxCap[t];
        // Each trip carries bottleneck-1 tourists (one guide per trip)
        int perTrip = bottleneck - 1;
        int trips = (tour + perTrip - 1) / perTrip;
        cout << "Scenario #" << cas++ << "\n";
        cout << "Minimum Number of Trips = " << trips << "\n\n";
    }
}
