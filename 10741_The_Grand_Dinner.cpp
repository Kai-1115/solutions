// 10741: The Grand Dinner - Bipartite Matching / Greedy
// n tables with a[i] seats, m groups with b[j] people
// Each group sits at one table, can table accommodate?
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    while (cin >> n >> m && (n || m))
    {
        vector<int> a(n), b(m);
        for (auto &x : a)
            cin >> x;
        for (auto &x : b)
            cin >> x;
        sort(a.rbegin(), a.rend());
        sort(b.rbegin(), b.rend());
        // Greedy: assign largest group to table with most seats
        multiset<int, greater<int>> tables(a.begin(), a.end());
        bool ok = true;
        for (int g : b)
        {
            auto it = tables.begin();
            if (it == tables.end() || *it < g)
            {
                ok = false;
                break;
            }
            int seats = *it;
            tables.erase(it);
            tables.insert(seats - g);
        }
        cout << (ok ? "1" : "0") << "\n";
    }
}
