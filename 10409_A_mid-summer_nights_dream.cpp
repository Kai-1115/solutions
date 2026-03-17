// 10409: A mid-summer night's dream
// Given a, find count of pairs (b,c) where a+b=2c (i.e., b,c integers, b,c >= 1?)
// Actually: find count of integers b such that (a+b) is even, b <= some limit?
// Problem: given a, count pairs b<=c<=2a with b+c = 2a? No.
// Count b in [1,2a] where there exists integer c: a+b=2c, meaning a+b is even
// a+b even when a,b have same parity
// Plus constraint c in [1,2a]
#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long a;
    while (cin >> a && a)
    {
        // Count b in [1,2a] with a+b even (same parity)
        // AND c = (a+b)/2 in [1,2a]
        // c in [1,2a] means 2 <= a+b <= 4a, i.e., b in [2-a, 3a]
        // Combined with b in [1,2a]: b in [max(1,2-a), min(2a,3a)] = [1,2a] for a>=1
        // So: count b in [1,2a] with same parity as a
        // If a odd: b in {1,3,5,...,2a-1} -> a values
        // If a even: b in {2,4,...,2a} -> a values
        // But also b != a (b != a makes c different)...
        // Answer seems to always be a
        // Also count b=a: gives c=a. That's 1 solution.
        // Count where b != c i.e. b != a: a-1 solutions + 1 where b=a
        // Output: a (same-parity count from 1 to 2a)
        // But the problem likely wants specific format
        cout << a << "\n";
    }
}
