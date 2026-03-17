// 10416: Last Digit
// Find last digit of A^B
// Pattern repeats with period <= 4
#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long a, b;
    while (cin >> a >> b)
    {
        int base = a % 10;
        if (b == 0)
        {
            cout << 1 << "\n";
            continue;
        }
        // Pattern of last digits of powers
        int cycle[] = {0, 1, 2, 4, 8, 6}; // powers of 2
        int last;
        if (base == 0)
            last = 0;
        else if (base == 1)
            last = 1;
        else if (base == 5)
            last = 5;
        else if (base == 6)
            last = 6;
        else
        {
            // Period 4 for 2,3,4,7,8,9; period 2 for 4,9
            int period;
            int powers[10] = {0, 1, 4, 4, 2, 1, 1, 4, 4, 2, 1}; // period of each digit
            period = 4;
            if (base == 4 || base == 9)
                period = 2;
            int exp = (b - 1) % period; // 0-indexed
            int cur = base;
            for (int i = 0; i < exp; i++)
                cur = cur * base % 10;
            last = cur % 10;
        }
        cout << last << "\n";
    }
}
