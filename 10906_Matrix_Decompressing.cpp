// 10906: Matrix Decompressing
// Given row prefix sums and column prefix sums, reconstruct the matrix
// Elements are between 1 and 20
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t = 1;
    int R, C;
    while (cin >> R >> C)
    {
        vector<int> rsum(R + 1), csum(C + 1);
        for (int i = 1; i <= R; i++)
            cin >> rsum[i];
        for (int j = 1; j <= C; j++)
            cin >> csum[j];
        // row differences
        vector<int> rdiff(R + 1), cdiff(C + 1);
        for (int i = 1; i <= R; i++)
            rdiff[i] = rsum[i] - rsum[i - 1];
        for (int j = 1; j <= C; j++)
            cdiff[j] = csum[j] - csum[j - 1];
        // matrix[i][j] such that sum of row i = rdiff[i], sum of col j = cdiff[j]
        // Use greedy or network flow
        vector<vector<int>> mat(R + 1, vector<int>(C + 1, 1));
        // Initialize all to 1, adjust
        vector<int> rowrem(R + 1), colrem(C + 1);
        for (int i = 1; i <= R; i++)
            rowrem[i] = rdiff[i] - C; // subtract initial 1s
        for (int j = 1; j <= C; j++)
            colrem[j] = cdiff[j] - R;
        // Distribute remaining
        for (int i = 1; i <= R; i++)
            for (int j = 1; j <= C; j++)
            {
                int add = min(rowrem[i], min(colrem[j], 19));
                if (add > 0)
                {
                    mat[i][j] += add;
                    rowrem[i] -= add;
                    colrem[j] -= add;
                }
            }
        cout << "Matrix " << t++ << ":\n";
        for (int i = 1; i <= R; i++)
        {
            for (int j = 1; j <= C; j++)
                cout << mat[i][j] << " \n"[j == C];
        }
    }
}
