// 10414: Bangla Numbers
// Convert integer to Bangla word representation
#include <bits/stdc++.h>
using namespace std;
string ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine",
                 "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen",
                 "seventeen", "eighteen", "nineteen"};
string tens[] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
string convert(long long n)
{
    if (n == 0)
        return "zero";
    string res = "";
    if (n >= 10000000)
    {
        res += convert(n / 10000000) + " crore ";
        n %= 10000000;
    }
    if (n >= 100000)
    {
        res += convert(n / 100000) + " lakh ";
        n %= 100000;
    }
    if (n >= 1000)
    {
        res += convert(n / 1000) + " thousand ";
        n %= 1000;
    }
    if (n >= 100)
    {
        res += ones[n / 100] + " hundred ";
        n %= 100;
    }
    if (n >= 20)
    {
        res += tens[n / 10] + " ";
        n %= 10;
    }
    if (n > 0)
        res += ones[n] + " ";
    // Trim trailing space
    while (!res.empty() && res.back() == ' ')
        res.pop_back();
    return res;
}
int main()
{
    long long n;
    int cas = 1;
    while (cin >> n)
        cout << cas++ << ". " << convert(n) << "\n";
}
