// 10471: COUNTING CHAOS
// Count anagrams or permutations of a string that are "chaotic" (no two adjacent same)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Input: string, count permutations with no two adjacent identical characters
    string s;
    while (cin >> s)
    {
        sort(s.begin(), s.end());
        int cnt = 0;
        do
        {
            bool ok = true;
            for (int i = 1; i < (int)s.size(); i++)
                if (s[i] == s[i - 1])
                {
                    ok = false;
                    break;
                }
            if (ok)
                cnt++;
        } while (next_permutation(s.begin(), s.end()));
        cout << cnt << "\n";
    }
}
