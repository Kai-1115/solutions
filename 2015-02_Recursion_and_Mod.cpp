// 2015-02: Recursion and Mod - Fibonacci with large modulo
// f(1)=1, f(2)=1, f(n)=f(n-1)+f(n-2), output f(n) mod m
#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n, m;
    while (cin >> n >> m)
    {
        long long a = 1, b = 1;
        if (n <= 2)
        {
            cout << 1 % m << "\n";
            continue;
        }
        for (long long i = 3; i <= n; i++)
        {
            long long c = (a + b) % m;
            a = b;
            b = c;
        }
        cout << b << "\n";
    }
}
