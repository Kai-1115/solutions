// 10606: How Big Is It?
// Given n circles with radii r[i], arrange in a row
// Find minimum width of bounding rectangle
// Try all n! permutations, compute width for each
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<double> r(n);
        for (auto &x : r)
            cin >> x;
        vector<int> perm(n);
        iota(perm.begin(), perm.end(), 0);
        double minW = 1e18;
        do
        {
            double width = r[perm[0]];
            double prev = r[perm[0]];
            for (int i = 1; i < n; i++)
            {
                double cur = r[perm[i]];
                double dx = 2 * sqrt(prev * cur);
                width += dx + cur - prev; // Actually: center-to-center = sqrt((r1+r2)^2-(r1-r2)^2)+... no
                // Width = sum of gaps between circle centers + first radius + last radius
                // Center of circle i is at x_i, x_0=r[0]
                // x_i = x_{i-1} + sqrt((r[i-1]+r[i])^2 - (r[i-1]-r[i])^2) -- NO
                // Circles rest on a flat surface: centers at height r[i]
                // Horizontal distance between adjacent centers = sqrt((r1+r2)^2-(r1-r2)^2) = 2*sqrt(r1*r2)
                prev = cur;
            }
            // Recompute properly
            double W = r[perm[0]];
            double prevR = r[perm[0]];
            for (int i = 1; i < n; i++)
            {
                double curR = r[perm[i]];
                W += 2 * sqrt(prevR * curR) + curR; // This is wrong
                // Actually total width: leftmost center to rightmost center + left radius + right radius
                // But centers: c[0]=r[0], c[i]=c[i-1]+2*sqrt(r[i-1]*r[i])? Only if circles touch
                // They don't touch - wait, problem says arrange in row resting on floor
                // If on floor: center heights differ; horizontal distance = sqrt((r1+r2)^2-(r1-r2)^2)=2*sqrt(r1*r2)
                prevR = curR;
            }
            // Let me recompute W properly
            W = r[perm[0]];
            prevR = r[perm[0]];
            for (int i = 1; i < n; i++)
            {
                double curR = r[perm[i]];
                W += 2 * sqrt(prevR * curR) + curR;
                prevR = curR;
            }
            // Hmm, that overcounts. Let me think again.
            // W = r[0] + sum_{i=0}^{n-2}(2*sqrt(r[i]*r[i+1])) + r[n-1]
            W = r[perm[0]];
            for (int i = 0; i < n - 1; i++)
            {
                double r1 = r[perm[i]], r2 = r[perm[i + 1]];
                W += 2 * sqrt(r1 * r2);
            }
            W += r[perm[n - 1]];
            minW = min(minW, W);
        } while (next_permutation(perm.begin(), perm.end()));
        printf("%.3f\n", minW);
    }
}
