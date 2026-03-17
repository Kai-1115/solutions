// 10675: Urn-ball Probabilities
// Draw balls from urns, compute probability
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    while (cin >> n >> m)
    {
        // n urns, each with some red/blue balls
        // Probability of picking all same color
        vector<int> r(n), b(n);
        for (int i = 0; i < n; i++)
            cin >> r[i] >> b[i];
        // Pick one from each urn, prob all red
        double allRed = 1, allBlue = 1;
        for (int i = 0; i < n; i++)
        {
            double total = r[i] + b[i];
            allRed *= r[i] / total;
            allBlue *= b[i] / total;
        }
        printf("%.4f\n", allRed + allBlue);
    }
}
