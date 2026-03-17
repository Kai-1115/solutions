// 10418: Minesweeper - Classic number generation
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    bool first = true;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        if (!first)
            cout << "\n";
        first = false;
        vector<string> g(n);
        for (auto &s : g)
            cin >> s;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (g[i][j] == '*')
                {
                    cout << '*';
                    continue;
                }
                int cnt = 0;
                for (int di = -1; di <= 1; di++)
                    for (int dj = -1; dj <= 1; dj++)
                    {
                        int ni = i + di, nj = j + dj;
                        if (ni >= 0 && ni < n && nj >= 0 && nj < m && g[ni][nj] == '*')
                            cnt++;
                    }
                cout << cnt;
            }
            cout << "\n";
        }
    }
}
