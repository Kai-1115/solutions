// 24681: Perfection
// Classify numbers: sum of proper divisors == n -> PERFECT, > -> ABUNDANT, < -> DEFICIENT
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        int sum = 1;
        for (int i = 2; i * i <= n; i++)
            if (n % i == 0)
            {
                sum += i;
                if (i != n / i)
                    sum += n / i;
            }
        if (n == 1)
            sum = 0; // 1 has no proper divisors
        if (sum == n)
            cout << "PERFECT\n";
        else if (sum > n)
            cout << "ABUNDANT\n";
        else
            cout << "DEFICIENT\n";
    }
}
