// 10567: Common Permutation
// Find longest string c such that c is a subsequence of both a and b
// using only lowercase letters, count occurrence of each letter in both, take min
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string a, b;
    while (cin >> a >> b)
    {
        int ca[26] = {}, cb[26] = {};
        for (char c : a)
            ca[c - 'a']++;
        for (char c : b)
            cb[c - 'a']++;
        string res = "";
        for (int i = 0; i < 26; i++)
            res += string(min(ca[i], cb[i]), i + 'a');
        if (res.empty())
            cout << "\n";
        else
            cout << res << "\n";
    }
}
