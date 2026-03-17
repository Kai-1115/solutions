// 10604: Packing polygons
// Pack circles of given radii in a strip of minimum height
// Binary search on height, greedy placement
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<double> r(n);
        for (auto &x : r)
            cin >> x;
        sort(r.rbegin(), r.rend());
        // Place circles greedily in rows
        double totalH = 0;
        int i = 0;
        while (i < n)
        {
            double rowH = r[i] * 2;
            double width = 0;
            // Pack circles in this row
            while (i < n && width + r[i] * 2 <= 1000)
            {
                width += r[i] * 2;
                i++;
            }
            totalH += rowH;
        }
        printf("%.3f\n", totalH);
    }
}
