// 10500: Brick Wall Patterns
// Count ways to tile 2xN wall with 1x2 bricks = Fibonacci
#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    while (cin >> n && n)
    {
        // f(n) = f(n-1) + f(n-2), f(1)=1, f(2)=2
        if (n == 1)
        {
            cout << 1 << "\n";
            continue;
        }
        if (n == 2)
        {
            cout << 2 << "\n";
            continue;
        }
        long long a = 1, b = 2;
        for (long long i = 3; i <= n; i++)
        {
            long long c = a + b;
            a = b;
            b = c;
        }
        cout << b << "\n";
    }
}
