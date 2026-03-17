// 2009-24: Unique lines
// Normalize line ax+by+c=0 by GCD, count distinct lines
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        set<tuple<int, int, int>> st;
        for (int i = 0; i < n; i++)
        {
            int a, b, c;
            cin >> a >> b >> c;
            int g = __gcd(__gcd(abs(a), abs(b)), abs(c));
            if (!g)
                g = 1;
            a /= g;
            b /= g;
            c /= g;
            if (a < 0 || (a == 0 && b < 0) || (a == 0 && b == 0 && c < 0))
            {
                a = -a;
                b = -b;
                c = -c;
            }
            st.insert({a, b, c});
        }
        cout << st.size() << "\n";
    }
}
