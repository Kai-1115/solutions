// 25081: Solving Maze Problems - BFS shortest path
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int r, c;
    while (cin >> r >> c)
    {
        vector<string> g(r);
        for (auto &s : g)
            cin >> s;
        int sr, sc, er, ec;
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
            {
                if (g[i][j] == 'S')
                {
                    sr = i;
                    sc = j;
                }
                if (g[i][j] == 'E')
                {
                    er = i;
                    ec = j;
                }
            }
        vector<vector<int>> dist(r, vector<int>(c, -1));
        queue<pair<int, int>> q;
        q.push({sr, sc});
        dist[sr][sc] = 0;
        int dr[] = {0, 0, 1, -1}, dc[] = {1, -1, 0, 0};
        while (!q.empty())
        {
            auto [x, y] = q.front();
            q.pop();
            for (int d = 0; d < 4; d++)
            {
                int nx = x + dr[d], ny = y + dc[d];
                if (nx >= 0 && nx < r && ny >= 0 && ny < c && g[nx][ny] != '#' && dist[nx][ny] == -1)
                {
                    dist[nx][ny] = dist[x][y] + 1;
                    q.push({nx, ny});
                }
            }
        }
        if (dist[er][ec] == -1)
            cout << "No solution\n";
        else
            cout << dist[er][ec] << "\n";
    }
}
