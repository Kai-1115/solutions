// 10658: Is Bigger Smarter?
// Find longest sequence where weight increases and IQ decreases
// LIS variant: sort by weight, find LIS on IQ (decreasing)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<pair<int, int>> eleph;
    int w, s;
    while (cin >> w >> s)
        eleph.push_back({w, s});
    int n = eleph.size();
    sort(eleph.begin(), eleph.end());
    // Find longest decreasing subsequence of IQ
    // = LIS of -IQ
    vector<int> dp(n, 1), parent(n, -1);
    int best = 1, bestIdx = 0;
    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (eleph[j].first < eleph[i].first && eleph[j].second > eleph[i].second)
            {
                if (dp[j] + 1 > dp[i])
                {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
        }
        if (dp[i] > best)
        {
            best = dp[i];
            bestIdx = i;
        }
    }
    cout << best << "\n";
    vector<int> path;
    for (int i = bestIdx; i != -1; i = parent[i])
        path.push_back(i);
    reverse(path.begin(), path.end());
    for (int i : path)
        cout << eleph[i].first << " " << eleph[i].second << "\n";
}
