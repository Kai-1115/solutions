// 10621: Luggage - Split luggage into two equal halves (subset sum DP)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string line;
    while (getline(cin, line))
    {
        istringstream iss(line);
        vector<int> a;
        int x;
        while (iss >> x)
            a.push_back(x);
        int sum = 0;
        for (int v : a)
            sum += v;
        if (sum % 2)
        {
            cout << "NO\n";
            continue;
        }
        int half = sum / 2;
        vector<bool> dp(half + 1, false);
        dp[0] = true;
        for (int v : a)
            for (int j = half; j >= v; j--)
                dp[j] = dp[j] || dp[j - v];
        cout << (dp[half] ? "YES" : "NO") << "\n";
    }
}
