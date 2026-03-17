// 21944: Power Crisis
// Josephus problem: n people, every k-th eliminated, find survivor
// Input: n k, output 1-indexed position
#include <bits/stdc++.h>
using namespace std;
int josephus(int n, int k)
{
    int pos = 0;
    for (int i = 2; i <= n; i++)
        pos = (pos + k) % i;
    return pos + 1;
}
int main()
{
    int n, k;
    while (cin >> n >> k && (n || k))
    {
        cout << josephus(n, k) << "\n";
    }
}
