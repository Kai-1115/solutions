// 24931: Extend to Palindromes
// Given string, find shortest palindrome by appending chars at end
// Equivalent to: find longest palindromic prefix, append reverse of rest
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    while (cin >> s)
    {
        string t = s + "#";
        string rev = s;
        reverse(rev.begin(), rev.end());
        t += rev;
        int n = t.size();
        vector<int> fail(n, 0);
        for (int i = 1; i < n; i++)
        {
            int j = fail[i - 1];
            while (j && t[i] != t[j])
                j = fail[j - 1];
            if (t[i] == t[j])
                j++;
            fail[i] = j;
        }
        int overlap = fail[n - 1];
        string ans = s + rev.substr(overlap);
        cout << ans << "\n";
    }
}
