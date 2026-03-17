// 10437: Zeros and Ones
// Given n, find smallest multiple of n consisting only of 0s and 1s
// BFS: generate numbers 1, 10, 11, 100, 101, 110, 111, ...
// mod n gives remainder; find path to remainder 0
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        if (n == 1)
        {
            cout << "1\n";
            continue;
        }
        // BFS on remainders
        vector<int> prev(n, -1);
        vector<int> digit(n, -1);
        queue<int> q;
        // Start with 1 (mod n)
        int start = 1 % n;
        if (start == 0)
        {
            cout << "1\n";
            continue;
        }
        q.push(start);
        digit[start] = 1;
        prev[start] = -2;
        bool found = false;
        while (!q.empty() && !found)
        {
            int r = q.front();
            q.pop();
            for (int d : vector<int>{0, 1})
            {
                int nr = (r * 10 + d) % n;
                if (digit[nr] == -1)
                {
                    digit[nr] = d;
                    prev[nr] = r;
                    if (nr == 0)
                    {
                        found = true;
                        break;
                    }
                    q.push(nr);
                }
            }
        }
        // Reconstruct
        string res = "";
        int cur = 0;
        while (cur != -2)
        {
            res += ('0' + digit[cur]);
            cur = prev[cur];
        }
        reverse(res.begin(), res.end());
        cout << res << "\n";
    }
}
