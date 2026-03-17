// 11130: The Priest Mathematician
// 4-peg Tower of Hanoi (Frame-Stewart algorithm)
// T(n,4) = min over k: 2*T(k,4) + T(n-k,3)
// T(n,3) = 2^n - 1
#include <bits/stdc++.h>
using namespace std;
// Use big integers via Python-style; here use __int128 or strings
// For large n, use big integer
typedef unsigned long long ull;
// T(n,3) = 2^n - 1
// T(n,4) = min_{1<=k<n} (2*T(k,4) + 2^(n-k) - 1)
// These numbers get very large, use strings
#include <vector>
vector<string> dp4;
string addStr(const string &a, const string &b)
{
    string res = "";
    int carry = 0;
    int i = a.size() - 1, j = b.size() - 1;
    while (i >= 0 || j >= 0 || carry)
    {
        int s = carry;
        if (i >= 0)
            s += a[i--] - '0';
        if (j >= 0)
            s += b[j--] - '0';
        res += (char)('0' + s % 10);
        carry = s / 10;
    }
    reverse(res.begin(), res.end());
    return res;
}
bool less_than(const string &a, const string &b)
{
    if (a.size() != b.size())
        return a.size() < b.size();
    return a < b;
}
string pow2str(int n)
{
    string r = "1";
    for (int i = 0; i < n; i++)
        r = addStr(r, r);
    return r;
}
string sub1(const string &a)
{
    string r = a;
    int i = r.size() - 1;
    while (r[i] == '0')
    {
        r[i] = '9';
        i--;
    }
    r[i]--;
    while (r.size() > 1 && r[0] == '0')
        r = r.substr(1);
    return r;
}
int main()
{
    // Precompute T(n,4) for n up to some limit
    int MAXN = 65;
    dp4.resize(MAXN + 1);
    dp4[0] = "0";
    dp4[1] = "1";
    for (int n = 2; n <= MAXN; n++)
    {
        string best = "";
        for (int k = 1; k < n; k++)
        {
            // 2*dp4[k] + 2^(n-k) - 1
            string t = addStr(dp4[k], dp4[k]);
            string p = sub1(pow2str(n - k));
            string val = addStr(t, p);
            if (best.empty() || less_than(val, best))
                best = val;
        }
        dp4[n] = best;
    }
    int n;
    while (cin >> n && n)
        cout << dp4[n] << "\n";
}
