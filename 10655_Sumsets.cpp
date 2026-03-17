// 10655: Sumsets
// Given set S, find if a+b=c for a,b,c in S (a,b not necessarily distinct)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<long long> a(n);
        set<long long> s;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            s.insert(a[i]);
        }
        sort(a.begin(), a.end());
        bool found = false;
        for (int i = 0; i < n && !found; i++)
            for (int j = i; j < n && !found; j++)
                if (s.count(a[i] + a[j]))
                    found = true;
        cout << (found ? "Yes" : "No") << "\n";
    }
}
