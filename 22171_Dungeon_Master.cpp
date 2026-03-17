// 22171: Dungeon Master - 3D BFS
#include <bits/stdc++.h>
using namespace std;
int L, R, C;
char g[35][35][35];
int dist[35][35][35];
int dl[] = {0, 0, 0, 0, 1, -1};
int dr[] = {0, 0, 1, -1, 0, 0};
int dc[] = {1, -1, 0, 0, 0, 0};
int main()
{
    while (cin >> L >> R >> C && (L || R || C))
    {
        int sl, sr, sc, el, er, ec;
        for (int l = 0; l < L; l++)
            for (int r = 0; r < R; r++)
            {
                cin >> g[l][r];
                for (int c = 0; c < C; c++)
                {
                    if (g[l][r][c] == 'S')
                    {
                        sl = l;
                        sr = r;
                        sc = c;
                    }
                    if (g[l][r][c] == 'E')
                    {
                        el = l;
                        er = r;
                        ec = c;
                    }
                }
            }
        memset(dist, -1, sizeof(dist));
        queue<tuple<int, int, int>> q;
        q.push({sl, sr, sc});
        dist[sl][sr][sc] = 0;
        while (!q.empty())
        {
            auto [l, r, c] = q.front();
            q.pop();
            for (int d = 0; d < 6; d++)
            {
                int nl = l + dl[d], nr = r + dr[d], nc = c + dc[d];
                if (nl >= 0 && nl < L && nr >= 0 && nr < R && nc >= 0 && nc < C && g[nl][nr][nc] != '#' && dist[nl][nr][nc] == -1)
                {
                    dist[nl][nr][nc] = dist[l][r][c] + 1;
                    q.push({nl, nr, nc});
                }
            }
        }
        if (dist[el][er][ec] == -1)
            cout << "Trapped!\n";
        else
            cout << "Escaped in " << dist[el][er][ec] << " minute(s).\n";
    }
}
