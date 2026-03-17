// 23581: Glass Beads - Lexicographically smallest rotation
// Find starting position of lexicographically smallest rotation
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int n = s.size();
        string ss = s + s;
        // Find minimum rotation using Booth's algorithm
        string f(2 * n, '0');
        vector<int> fail(2 * n, -1);
        int k = 0;
        for (int j = 1; j < 2 * n; j++)
        {
            int i = fail[j - 1 - k];
            while (i != -1 && ss[j] != ss[k + i + 1])
            {
                if (ss[j] < ss[k + i + 1])
                    k = j - i - 1;
                i = fail[i];
            }
            if (ss[j] != ss[k + i + 1])
            {
                if (ss[j] < ss[k])
                    k = j;
                fail[j - k] = -1;
            }
            else
            {
                fail[j - k] = i + 1;
            }
        }
        cout << k + 1 << "\n"; // 1-indexed
    }
}
