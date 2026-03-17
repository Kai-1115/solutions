// 10468: Maximum Product
// Find maximum product of any subsequence of length k
// Sort in descending order, take top k (handle negatives)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    while (cin >> n >> k)
    {
        vector<long long> a(n);
        for (auto &x : a)
            cin >> x;
        sort(a.rbegin(), a.rend());
        long long prod = 1;
        for (int i = 0; i < k; i++)
            prod *= a[i];
        cout << prod << "\n";
    }
}
