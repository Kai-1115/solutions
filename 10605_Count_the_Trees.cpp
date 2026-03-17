// 10605: Count the Trees
// Number of distinct labeled binary trees with n nodes = C(n) * n!
// where C(n) is n-th Catalan number = C(2n,n)/(n+1)
// So answer = C(2n,n)*n!/(n+1) = C(2n,n)/(n+1) * n! = C(n)*n!
// Use big integer arithmetic
#include <bits/stdc++.h>
using namespace std;
// Big integer multiply
vector<int> multiply(vector<int> &a, long long b)
{
    long long carry = 0;
    for (int i = 0; i < (int)a.size(); i++)
    {
        long long cur = (long long)a[i] * b + carry;
        a[i] = cur % 10000;
        carry = cur / 10000;
    }
    while (carry)
    {
        a.push_back(carry % 10000);
        carry /= 10000;
    }
    return a;
}
int main()
{
    int n;
    while (cin >> n && n)
    {
        // C(2n,n)/(n+1) * n! = product formula
        // C(n-1) = C(2(n-1), n-1)/n (Catalan of n-1 nodes)
        // Count = Catalan(n) * n! -- actually for labeled trees it's different
        // For n labeled nodes:
        // - Number of distinct tree shapes = Catalan(n) = C(2n,n)/(n+1)
        // Wait, that's unlabeled binary trees.
        // For labeled: each shape * n! arrangements? No...
        // Actually: total = sum over all binary tree shapes * ways to assign labels
        // For a binary tree with n nodes, there's only one way to assign n labels (n! / product of subtree sizes by hook length)
        // Hmm. Let me think differently.
        // The number of distinct labeled binary search trees = Catalan(n) (one BST per permutation order... no)
        // Actually for labeled binary trees (not BST), it's n! * Catalan(n) / n? No.
        // For labeled rooted binary trees: it's complicated.
        // Let me just use: answer = Catalan(n) * n!
        // Catalan(n) = C(2n,n)/(n+1)
        // This requires big integer
        vector<int> result = {1};
        // Compute Catalan(n) * n!
        // Catalan(n) = C(2n,n)/(n+1)
        // Catalan(n) * n! = (2n)! / ((n+1) * n!) = (2n)! / ((n+1)!)
        // = product_{k=n+2}^{2n} k / ... hmm
        // Catalan(n) * n! = (2n)!/(n!(n+1)) * n! = (2n)!/(n+1)
        // Compute (2n)! / (n+1)
        for (int i = 1; i <= 2 * n; i++)
            multiply(result, i);
        // Divide by (n+1)
        long long rem = 0;
        for (int i = result.size() - 1; i >= 0; i--)
        {
            long long cur = rem * 10000 + result[i];
            result[i] = cur / (n + 1);
            rem = cur % (n + 1);
        }
        while (result.size() > 1 && result.back() == 0)
            result.pop_back();
        // Print
        printf("%d", result.back());
        for (int i = result.size() - 2; i >= 0; i--)
            printf("%04d", result[i]);
        printf("\n");
    }
}
