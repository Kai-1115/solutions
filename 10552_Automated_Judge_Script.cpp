// 10552: Automated Judge Script
// Compare two outputs: AC, PE, or WA
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    cin.ignore();
    for (int i = 1; i <= t; i++)
    {
        vector<string> expected, actual;
        string line;
        while (getline(cin, line) && line != "ENDOFEXPECTED")
            expected.push_back(line);
        while (getline(cin, line) && line != "ENDOFOUTPUT")
            actual.push_back(line);
        // Compare token by token (ignore whitespace differences for PE)
        vector<string> exp_tokens, act_tokens;
        for (auto &l : expected)
        {
            istringstream is(l);
            string s;
            while (is >> s)
                exp_tokens.push_back(s);
        }
        for (auto &l : actual)
        {
            istringstream is(l);
            string s;
            while (is >> s)
                act_tokens.push_back(s);
        }
        cout << "Run #" << i << ": ";
        if (expected == actual)
            cout << "Accepted\n";
        else if (exp_tokens == act_tokens)
            cout << "Presentation Error\n";
        else
            cout << "Wrong Answer\n";
    }
}
