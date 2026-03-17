// 10520: Conformity
// Find the most popular course combination chosen by freshmen
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        map<vector<int>, int> cnt;
        for (int i = 0; i < n; i++)
        {
            vector<int> courses(5);
            for (auto &c : courses)
                cin >> c;
            sort(courses.begin(), courses.end());
            cnt[courses]++;
        }
        int maxCnt = 0;
        for (auto &[k, v] : cnt)
            maxCnt = max(maxCnt, v);
        int total = 0;
        for (auto &[k, v] : cnt)
            if (v == maxCnt)
                total += v;
        cout << total << "\n";
    }
}
