// 10615: Divisibility
// Given a number in base b, is it divisible by d?
// DP over digits
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int b, d;
    while (cin >> b >> d && (b || d))
    {
        // Read digits of number
        string s;
        cin >> s;
        long long rem = 0;
        for (char c : s)
            rem = (rem * b + (c - '0')) % d;
        cout << (rem == 0 ? "yes" : "no") << "\n";
    }
}
