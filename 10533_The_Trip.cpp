// 10533: The Trip
// n students each spent some amount, find min total to transfer for fair sharing
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        vector<double> a(n);
        double total = 0;
        for (auto &x : a)
        {
            cin >> x;
            total += x;
        }
        double avg = total / n;
        double transfer = 0;
        for (double x : a)
            if (x > avg)
                transfer += x - avg;
        // Round to cents
        printf("$%.2f\n", transfer);
    }
}
