// 22821: Oil Deposits - Flood Fill / Connected Components
#include <bits/stdc++.h>
using namespace std;
int m, n;
char g[105][105];
void dfs(int r, int c)
{
    if (r < 0 || r >= m || c < 0 || c >= n || g[r][c] != '@')
        return;
    g[r][c] = '.';
    for (int dr = -1; dr <= 1; dr++)
        for (int dc = -1; dc <= 1; dc++)
            dfs(r + dr, c + dc);
}
int main()
{
    while (cin >> m >> n && (m || n))
    {
        for (int i = 0; i < m; i++)
            cin >> g[i];
        int cnt = 0;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (g[i][j] == '@')
                {
                    dfs(i, j);
                    cnt++;
                }
        cout << cnt << "\n";
    }
}
