// 11006: Rank the Languages
// Given a grid of characters, count connected regions for each letter, rank them
#include <bits/stdc++.h>
using namespace std;
int R, C;
char g[1005][1005];
void dfs(int r, int c, char ch)
{
    if (r < 0 || r >= R || c < 0 || c >= C || g[r][c] != ch)
        return;
    g[r][c] = '.';
    dfs(r + 1, c, ch);
    dfs(r - 1, c, ch);
    dfs(r, c + 1, ch);
    dfs(r, c - 1, ch);
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> R >> C;
        for (int i = 0; i < R; i++)
            cin >> g[i];
        map<char, int> cnt;
        for (int i = 0; i < R; i++)
            for (int j = 0; j < C; j++)
            {
                if (g[i][j] != '.' && isalpha(g[i][j]))
                {
                    char ch = g[i][j];
                    dfs(i, j, ch);
                    cnt[ch]++;
                }
            }
        vector<pair<int, char>> res;
        for (auto &[ch, c] : cnt)
            res.push_back({-c, ch});
        sort(res.begin(), res.end());
        for (auto &[c, ch] : res)
            cout << ch << ": " << -c << "\n";
        cout << "\n";
    }
}
