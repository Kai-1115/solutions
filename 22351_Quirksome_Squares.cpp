// 22351: Quirksome Squares
// Find 4-digit perfect squares where (first 2 digits + last 2 digits)^2 = the number
// e.g. 81^2 = 6561, 65+61=126? No. Actually (a+b)^2 = abcd where ab and cd are 2-digit parts
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Precompute all quirksome 4-digit squares
    // n^2 = 4-digit, split into top and bottom: (top2 + bot2)^2 = n^2?
    // So top2 + bot2 = n
    vector<int> quirky;
    for (int n = 32; n <= 99; n++)
    {
        int sq = n * n;
        if (sq < 1000)
            continue;
        int top = sq / 100, bot = sq % 100;
        if (top + bot == n)
            quirky.push_back(sq);
    }
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        // Find n-th quirksome square
        cout << quirky[n - 1] << "\n";
    }
}
