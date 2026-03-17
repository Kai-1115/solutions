// 10732: Snow Clearing - Eulerian path
// Find if Eulerian path/circuit exists
#include <bits/stdc++.h>
using namespace std;
int par[1005];
int find(int x) { return par[x] == x ? x : par[x] = find(par[x]); }
int main()
{
    int n, m;
    while (cin >> n >> m)
    {
        for (int i = 0; i < n; i++)
            par[i] = i;
        vector<int> deg(n, 0);
        for (int i = 0; i < m; i++)
        {
            int u, v;
            cin >> u >> v;
            deg[u]++;
            deg[v]++;
            par[find(u)] = find(v);
        }
        // Check connectivity
        int root = find(0);
        bool connected = true;
        for (int i = 0; i < n; i++)
            if (find(i) != root)
            {
                connected = false;
                break;
            }
        // Count odd degree vertices
        int odd = 0;
        for (int i = 0; i < n; i++)
            if (deg[i] % 2)
                odd++;
        if (connected && (odd == 0 || odd == 2))
            cout << "Eulerian path exists\n";
        else
            cout << "No Eulerian path\n";
    }
}
