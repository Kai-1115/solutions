// 10531: Zipf's Law
// Given N words total, rank r, Zipf's exponent s (usually 1),
// frequency(r) = C/r^s where C is normalization constant
// f(r) = N / (r * H_n) where H_n = sum 1/k for k=1..n
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Input format: n_ranks, total_words, then for each rank output expected freq
    int n;
    long long N;
    while (cin >> n >> N)
    {
        double H = 0;
        for (int i = 1; i <= n; i++)
            H += 1.0 / i;
        for (int r = 1; r <= n; r++)
        {
            long long freq = round(N / (r * H));
            cout << freq << "\n";
        }
    }
}
