// 21964: Fill the Containers
// Given n units of liquid and m containers, find minimum container size
// Binary search on size
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    while (cin >> n >> m)
    {
        vector<int> a(n);
        for (auto &x : a)
            cin >> x;
        // Binary search: can we fill m containers with capacity cap?
        auto check = [&](long long cap) -> bool
        {
            int cnt = 1;
            long long cur = 0;
            for (int x : a)
            {
                if (x > cap)
                    return false;
                if (cur + x > cap)
                {
                    cnt++;
                    cur = x;
                }
                else
                    cur += x;
            }
            return cnt <= m;
        };
        long long lo = *max_element(a.begin(), a.end());
        long long hi = accumulate(a.begin(), a.end(), 0LL);
        while (lo < hi)
        {
            long long mid = (lo + hi) / 2;
            if (check(mid))
                hi = mid;
            else
                lo = mid + 1;
        }
        cout << lo << "\n";
    }
}
