// 10501: Safe Salutations - Catalan numbers
// Count sequences of n pairs of matched parentheses
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Catalan numbers: C(0)=1, C(1)=1, C(2)=2, ...
    // C(n) = C(2n,n)/(n+1)
    // Compute up to n=20 or so
    // Use big integers
    vector<vector<int>> catalan(20);
    catalan[0] = {1};
    auto addV = [&](vector<int> &a, const vector<int> &b)
    {
        while (a.size() < b.size())
            a.push_back(0);
        int carry = 0;
        for (int i = 0; i < (int)b.size() || carry; i++)
        {
            if (i == (int)a.size())
                a.push_back(0);
            a[i] += carry + (i < (int)b.size() ? b[i] : 0);
            carry = a[i] / 10000;
            a[i] %= 10000;
        }
    };
    // C(n) = sum C(i)*C(n-1-i)
    for (int n = 1; n < 20; n++)
    {
        vector<int> res = {0};
        for (int i = 0; i < n; i++)
        {
            // multiply catalan[i] * catalan[n-1-i]
            vector<int> prod(catalan[i].size() + catalan[n - 1 - i].size(), 0);
            for (int a = 0; a < (int)catalan[i].size(); a++)
                for (int b = 0; b < (int)catalan[n - 1 - i].size(); b++)
                {
                    long long v = (long long)catalan[i][a] * catalan[n - 1 - i][b];
                    prod[a + b] += v;
                    prod[a + b + 1] += prod[a + b] / 10000;
                    prod[a + b] %= 10000;
                }
            while (prod.size() > 1 && !prod.back())
                prod.pop_back();
            addV(res, prod);
        }
        catalan[n] = res;
    }
    int n;
    while (cin >> n && n >= 0)
    {
        auto &c = catalan[n];
        printf("%d", c.back());
        for (int i = c.size() - 2; i >= 0; i--)
            printf("%04d", c[i]);
        printf("\n");
    }
}
