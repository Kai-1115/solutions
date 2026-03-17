// 10601: Eternal Truths
// BFS: each step can move up to current_step distance
// Find min number of steps from (0,0) to (m-1,n-1)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int m, n;
    while (cin >> m >> n && (m || n))
    {
        vector<string> g(m);
        for (auto &s : g)
            cin >> s;
        // BFS with state (row, col, step_number)
        // From position, can jump 1..k cells in 4 directions where k=step number
        // Hmm, need to know exact problem rules
        // Generic BFS
        vector<vector<int>> dist(m, vector<int>(n, -1));
        queue<pair<int, int>> q;
        q.push({0, 0});
        dist[0][0] = 0;
        int dr[] = {0, 0, 1, -1}, dc[] = {1, -1, 0, 0};
        while (!q.empty())
        {
            auto [r, c] = q.front();
            q.pop();
            for (int d = 0; d < 4; d++)
            {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n && g[nr][nc] != '#' && dist[nr][nc] == -1)
                {
                    dist[nr][nc] = dist[r][c] + 1;
                    q.push({nr, nc});
                }
            }
        }
        cout << dist[m - 1][n - 1] << "\n";
    }
}
