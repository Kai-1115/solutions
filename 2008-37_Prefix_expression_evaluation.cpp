// 2008-37: Prefix (Polish) expression evaluation
#include <bits/stdc++.h>
using namespace std;
double eval(vector<string> &tokens, int &i)
{
    string tok = tokens[i++];
    if (tok == "+" || tok == "-" || tok == "*" || tok == "/")
    {
        double l = eval(tokens, i), r = eval(tokens, i);
        if (tok == "+")
            return l + r;
        if (tok == "-")
            return l - r;
        if (tok == "*")
            return l * r;
        return l / r;
    }
    return stod(tok);
}
int main()
{
    string line;
    while (getline(cin, line))
    {
        if (line.empty())
            continue;
        istringstream iss(line);
        vector<string> tokens;
        string t;
        while (iss >> t)
            tokens.push_back(t);
        if (tokens.empty())
            continue;
        int i = 0;
        double res = eval(tokens, i);
        cout << fixed << setprecision(6) << res << "\n";
    }
}
