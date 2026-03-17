// 23661: Bit Mask
// Given n numbers and a mask, count how many have all mask bits set
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n)
    {
        vector<int> a(n);
        for (auto &x : a)
            cin >> x;
        int mask;
        cin >> mask;
        int cnt = 0;
        for (int x : a)
            if ((x & mask) == mask)
                cnt++;
        cout << cnt << "\n";
    }
}
