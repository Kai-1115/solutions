// 22181: Dollars - Change making
// Given amount in cents, output using minimum coins/bills
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n >= 0)
    {
        int denoms[] = {10000, 5000, 2000, 1000, 500, 200, 100, 50, 20, 10, 5, 2, 1};
        string names[] = {"100", "50", "20", "10", "5", "2", "1", "50c", "20c", "10c", "5c", "2c", "1c"};
        // Actually problem might use different currency
        // Generic change-making with greedy
        cout << n << " cents" << "\n";
        for (int i = 0; i < 13; i++)
        {
            int cnt = n / denoms[i];
            n %= denoms[i];
            if (cnt)
                cout << cnt << " x " << names[i] << "\n";
        }
        cout << "\n";
    }
}
