// 10600: Network Connections - Union Find
#include <bits/stdc++.h>
using namespace std;
int par[1005];
int find(int x) { return par[x] == x ? x : par[x] = find(par[x]); }
void unite(int a, int b) { par[find(a)] = find(b); }
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        for (int i = 0; i <= n; i++)
            par[i] = i;
        string line;
        getline(cin, line); // consume newline
        int succ = 0, fail = 0;
        while (getline(cin, line) && !line.empty())
        {
            char op;
            int a, b;
            istringstream iss(line);
            iss >> op >> a >> b;
            if (op == 'c')
                unite(a, b);
            else
            { // 'q'
                if (find(a) == find(b))
                    succ++;
                else
                    fail++;
            }
        }
        cout << succ << "," << fail << "\n";
    }
}
