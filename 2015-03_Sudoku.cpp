// 2015-03: Sudoku Solver
#include <bits/stdc++.h>
using namespace std;
int grid[9][9];
bool rowUsed[9][10], colUsed[9][10], boxUsed[9][10];
bool solve(int pos)
{
    if (pos == 81)
        return true;
    int r = pos / 9, c = pos % 9;
    if (grid[r][c] != 0)
        return solve(pos + 1);
    int b = (r / 3) * 3 + c / 3;
    for (int d = 1; d <= 9; d++)
    {
        if (!rowUsed[r][d] && !colUsed[c][d] && !boxUsed[b][d])
        {
            grid[r][c] = d;
            rowUsed[r][d] = colUsed[c][d] = boxUsed[b][d] = true;
            if (solve(pos + 1))
                return true;
            grid[r][c] = 0;
            rowUsed[r][d] = colUsed[c][d] = boxUsed[b][d] = false;
        }
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        memset(rowUsed, false, sizeof(rowUsed));
        memset(colUsed, false, sizeof(colUsed));
        memset(boxUsed, false, sizeof(boxUsed));
        for (int i = 0; i < 9; i++)
            for (int j = 0; j < 9; j++)
            {
                cin >> grid[i][j];
                if (grid[i][j])
                {
                    int d = grid[i][j], b = (i / 3) * 3 + j / 3;
                    rowUsed[i][d] = colUsed[j][d] = boxUsed[b][d] = true;
                }
            }
        solve(0);
        for (int i = 0; i < 9; i++)
        {
            for (int j = 0; j < 9; j++)
                cout << grid[i][j] << " \n"[j == 8];
        }
    }
}
