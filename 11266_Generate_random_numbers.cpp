// 11266: Generate random numbers using LCG, detect cycle
// x_{n+1} = (a*x_n + b) mod m
#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long a, b, m, x0;
    while (cin >> a >> b >> m >> x0)
    {
        set<long long> seen;
        long long x = x0;
        int cnt = 0;
        while (!seen.count(x))
        {
            seen.insert(x);
            x = (a * x + b) % m;
            cnt++;
        }
        cout << cnt << "\n";
    }
}
