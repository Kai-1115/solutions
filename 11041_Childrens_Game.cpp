// 11041: Children's Game
// Given numbers, arrange them so their concatenation is maximum
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<string> a(n);
        for (auto &s : a)
            cin >> s;
        sort(a.begin(), a.end(), [](const string &x, const string &y)
             { return x + y > y + x; });
        for (auto &s : a)
            cout << s;
        cout << "\n";
    }
}
