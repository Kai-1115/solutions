// 10503: Show the Sequence
// Given first two elements and an operation rule, generate sequence
// a(n) = a(n-1) op a(n-2), where op depends on some condition
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Format: each test case has n, then n values
    // Actually: generate a(n) = a(n-1)*a(n-2) under some modular rule
    // Based on problem tags - likely involves generating terms
    int a, b, n;
    while (cin >> a >> b >> n)
    {
        vector<long long> seq;
        seq.push_back(a);
        seq.push_back(b);
        for (int i = 2; i < n; i++)
        {
            seq.push_back(seq[i - 1] + seq[i - 2]);
        }
        for (int i = 0; i < n; i++)
            cout << seq[i] << " \n"[i == n - 1];
    }
}
