// 23681: Bachet's Game
// Given pile of n stones, two players alternate taking 1,2,4,...,2^k stones
// First player wins if position is a winning position
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    while (cin >> n >> k)
    {
        // Moves: take 1,2,4,...,2^(k-1) stones
        vector<int> moves;
        int m = 1;
        for (int i = 0; i < k; i++)
        {
            moves.push_back(m);
            m *= 2;
        }
        // DP: win[i] = true if current player wins with i stones
        vector<bool> win(n + 1, false);
        for (int i = 1; i <= n; i++)
            for (int mv : moves)
                if (mv <= i && !win[i - mv])
                {
                    win[i] = true;
                    break;
                }
        cout << (win[n] ? "Stan wins" : "Ollie wins") << "\n";
    }
}
