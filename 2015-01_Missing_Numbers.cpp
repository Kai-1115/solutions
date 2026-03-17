// 2015-01: Missing Numbers
// Given expected sequence and actual sequence, find missing numbers
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    while (cin >> n >> m)
    {
        vector<int> expected(n), actual(m);
        for (auto &x : expected)
            cin >> x;
        for (auto &x : actual)
            cin >> x;
        multiset<int> s(actual.begin(), actual.end());
        bool first = true;
        for (int x : expected)
        {
            auto it = s.find(x);
            if (it != s.end())
                s.erase(it);
            else
            {
                if (!first)
                    cout << " ";
                cout << x;
                first = false;
            }
        }
        cout << "\n";
    }
}
