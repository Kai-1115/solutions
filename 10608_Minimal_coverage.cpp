// 10608: Minimal coverage - Greedy interval cover [0, M]
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int M;
    while (cin >> M && M)
    {
        int n;
        cin >> n;
        vector<pair<int, int>> segs(n);
        for (auto &[a, b] : segs)
            cin >> a >> b;
        sort(segs.begin(), segs.end());
        int covered = 0, i = 0, cnt = 0;
        bool ok = true;
        while (covered < M)
        {
            int maxR = covered;
            while (i < n && segs[i].first <= covered)
            {
                maxR = max(maxR, segs[i].second);
                i++;
            }
            if (maxR == covered)
            {
                ok = false;
                break;
            }
            covered = maxR;
            cnt++;
        }
        if (!ok)
            cout << "0\n";
        else
            cout << cnt << "\n";
    }
}
