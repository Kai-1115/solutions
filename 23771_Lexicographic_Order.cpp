// 23771: Lexicographic Order
// Given n numbers, find their lexicographic order rank or given rank find number
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Input: sequence of numbers, output sorted in lexicographic order with ranks
    int n;
    while (cin >> n && n)
    {
        vector<pair<string, int>> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i].first;
            a[i].second = i + 1;
        }
        sort(a.begin(), a.end());
        for (int i = 0; i < n; i++)
            cout << a[i].second << " \n"[i == n - 1];
    }
}
