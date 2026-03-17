// 2009-02: Line Overlap Problem
// Merge overlapping intervals and find total covered length
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<pair<int, int>> segs(n);
        for (auto &[a, b] : segs)
            cin >> a >> b;
        sort(segs.begin(), segs.end());
        int total = 0, cur_l = segs[0].first, cur_r = segs[0].second;
        for (int i = 1; i < n; i++)
        {
            if (segs[i].first <= cur_r)
                cur_r = max(cur_r, segs[i].second);
            else
            {
                total += cur_r - cur_l;
                cur_l = segs[i].first;
                cur_r = segs[i].second;
            }
        }
        total += cur_r - cur_l;
        cout << total << "\n";
    }
}
