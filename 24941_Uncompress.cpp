// 24941: Uncompress
// Decompress string like "3(ab)2(c)" -> "ababcc"
#include <bits/stdc++.h>
using namespace std;
string decompress(const string &s, int &i)
{
    string res = "";
    while (i < (int)s.size() && s[i] != ')')
    {
        if (isdigit(s[i]))
        {
            int num = 0;
            while (i < (int)s.size() && isdigit(s[i]))
                num = num * 10 + (s[i++] - '0');
            if (s[i] == '(')
            {
                i++; // skip '('
                string inner = decompress(s, i);
                i++; // skip ')'
                for (int j = 0; j < num; j++)
                    res += inner;
            }
            else
            {
                // num followed by char (unusual, but handle)
                res += string(num, s[i++]);
            }
        }
        else
        {
            res += s[i++];
        }
    }
    return res;
}
int main()
{
    string s;
    while (cin >> s)
    {
        int i = 0;
        cout << decompress(s, i) << "\n";
    }
}
