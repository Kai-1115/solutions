// 11067: Cola
// Each cola costs c cents. With n cents and can exchange e empty bottles for 1 cola.
// Find total colas drunk.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, c, e;
    while (cin >> n >> c >> e)
    {
        int bought = n / c, bottles = bought, money = n % c;
        while (bottles >= e)
        {
            int new_colas = bottles / e;
            bottles = bottles % e + new_colas;
            bought += new_colas;
        }
        cout << bought << "\n";
    }
}
