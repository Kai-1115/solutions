// 2008-06: Parser and evaluator
// Parse and evaluate arithmetic expressions with +,-,*,/,(,)
#include <bits/stdc++.h>
using namespace std;
string expr;
int pos;
long long parseExpr();
long long parseTerm();
long long parseFactor();
long long parseExpr()
{
    long long val = parseTerm();
    while (pos < (int)expr.size() && (expr[pos] == '+' || expr[pos] == '-'))
    {
        char op = expr[pos++];
        long long t = parseTerm();
        if (op == '+')
            val += t;
        else
            val -= t;
    }
    return val;
}
long long parseTerm()
{
    long long val = parseFactor();
    while (pos < (int)expr.size() && (expr[pos] == '*' || expr[pos] == '/'))
    {
        char op = expr[pos++];
        long long t = parseFactor();
        if (op == '*')
            val *= t;
        else
            val /= t;
    }
    return val;
}
long long parseFactor()
{
    if (expr[pos] == '(')
    {
        pos++;
        long long val = parseExpr();
        pos++; // ')'
        return val;
    }
    long long val = 0;
    bool neg = false;
    if (expr[pos] == '-')
    {
        neg = true;
        pos++;
    }
    while (pos < (int)expr.size() && isdigit(expr[pos]))
        val = val * 10 + (expr[pos++] - '0');
    return neg ? -val : val;
}
int main()
{
    while (cin >> expr)
    {
        pos = 0;
        cout << parseExpr() << "\n";
    }
}
