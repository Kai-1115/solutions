// 10582: Power Strings
// Given string, find maximum k such that string = s^k (s repeated k times)
// Use KMP failure function
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    while (cin >> s && s != ".")
    {
        int n = s.size();
        vector<int> fail(n, 0);
        for (int i = 1; i < n; i++)
        {
            int j = fail[i - 1];
            while (j && s[i] != s[j])
                j = fail[j - 1];
            if (s[i] == s[j])
                j++;
            fail[i] = j;
        }
        int period = n - fail[n - 1];
        if (n % period == 0)
            cout << n / period << "\n";
        else
            cout << 1 << "\n";
    }
}
