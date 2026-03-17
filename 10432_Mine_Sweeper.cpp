// 10432: Mine Sweeper
// Given mine field, generate minesweeper numbers
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int r, c;
    bool first = true;
    while (cin >> r >> c)
    {
        if (!first)
            cout << "\n";
        first = false;
        vector<string> g(r);
        for (auto &s : g)
            cin >> s;
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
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
                        if (ni >= 0 && ni < r && nj >= 0 && nj < c && g[ni][nj] == '*')
                            cnt++;
                    }
                cout << cnt;
            }
            cout << "\n";
        }
    }
}
