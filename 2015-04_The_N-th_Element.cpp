// 2015-04: The N-th Element - Find n-th permutation of a string
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    long long n;
    while (cin >> s >> n)
    {
        sort(s.begin(), s.end());
        // Find n-th permutation (1-indexed)
        n--;
        string result = "";
        while (!s.empty())
        {
            int k = s.size();
            long long fact = 1;
            for (int i = 1; i < k; i++)
                fact *= i;
            int idx = n / fact;
            result += s[idx];
            s.erase(s.begin() + idx);
            n %= fact;
        }
        cout << result << "\n";
    }
}
