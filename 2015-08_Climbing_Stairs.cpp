// 2015-08: Climbing Stairs
// How many ways to climb n stairs taking 1 or 2 steps at a time?
// Answer: Fibonacci(n+1)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<long long> dp(n + 2);
        dp[0] = 1;
        dp[1] = 1;
        for (int i = 2; i <= n; i++)
            dp[i] = dp[i - 1] + dp[i - 2];
        cout << dp[n] << "\n";
    }
}
