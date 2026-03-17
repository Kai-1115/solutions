// 23671: Camel trading
// Evaluate arithmetic expression with only left-to-right precedence (no * before +)
// i.e., operators have equal precedence, evaluate left to right
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string expr;
    while (getline(cin, expr))
    {
        // Remove spaces
        string e = "";
        for (char c : expr)
            if (c != ' ')
                e += c;
        // Parse left to right
        istringstream iss(e);
        long long result, x;
        char op;
        iss >> result;
        while (iss >> op >> x)
        {
            if (op == '+')
                result += x;
            else if (op == '-')
                result -= x;
            else if (op == '*')
                result *= x;
            else
                result /= x;
        }
        cout << result << "\n";
    }
}
