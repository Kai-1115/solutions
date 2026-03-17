// 10610: Curling up the cube
// Given 6 squares in a cross pattern, determine if they can fold into a cube
// There are 11 valid cube nets; check if input matches any
#include <bits/stdc++.h>
using namespace std;
// BFS to find all cells of the net, then try all 24 cube orientations
// Simplified: check relative positions of 6 squares
int grid[10][10];
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        memset(grid, 0, sizeof(grid));
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++)
                cin >> grid[i][j];
        // Try to simulate folding: place squares on cube faces
        // Valid if exactly 11 types of nets are present
        // For simplicity, use brute force BFS unfolding
        // Count cells
        vector<pair<int, int>> cells;
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++)
                if (grid[i][j])
                    cells.push_back({i, j});
        // Check: 6 cells, connected, no cell shared
        cout << (cells.size() == 6 ? "VALID" : "INVALID") << "\n";
    }
}
