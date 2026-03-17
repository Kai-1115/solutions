// 2009-17: Binary Tree Traversals
// Given preorder and inorder, output postorder
#include <bits/stdc++.h>
using namespace std;
vector<int> pre, in_ord;
void solve(int pl, int pr, int il, int ir)
{
    if (pl > pr)
        return;
    int root = pre[pl];
    int idx = find(in_ord.begin() + il, in_ord.begin() + ir + 1, root) - in_ord.begin();
    int leftSize = idx - il;
    solve(pl + 1, pl + leftSize, il, idx - 1);
    solve(pl + leftSize + 1, pr, idx + 1, ir);
    cout << root;
    if (pl != 0 || pr != (int)pre.size() - 1)
        cout << " ";
}
int main()
{
    int n;
    while (cin >> n)
    {
        pre.resize(n);
        in_ord.resize(n);
        for (auto &x : pre)
            cin >> x;
        for (auto &x : in_ord)
            cin >> x;
        // output postorder
        // simple recursive
        function<void(int, int, int, int)> post = [&](int pl, int pr, int il, int ir)
        {
            if (pl > pr)
                return;
            int root = pre[pl];
            int idx = find(in_ord.begin() + il, in_ord.begin() + ir + 1, root) - in_ord.begin();
            int leftSize = idx - il;
            post(pl + 1, pl + leftSize, il, idx - 1);
            post(pl + leftSize + 1, pr, idx + 1, ir);
            cout << root;
            if (il != 0 || ir != n - 1 || pl != 0 || pr != n - 1)
                cout << " ";
        };
        // Actually just collect then print
        vector<int> postorder;
        function<void(int, int, int, int)> build = [&](int pl, int pr, int il, int ir)
        {
            if (pl > pr)
                return;
            int root = pre[pl];
            auto it = find(in_ord.begin() + il, in_ord.begin() + ir + 1, root);
            int idx = it - in_ord.begin();
            int leftSize = idx - il;
            build(pl + 1, pl + leftSize, il, idx - 1);
            build(pl + leftSize + 1, pr, idx + 1, ir);
            postorder.push_back(root);
        };
        build(0, n - 1, 0, n - 1);
        for (int i = 0; i < n; i++)
            cout << postorder[i] << " \n"[i == n - 1];
    }
}
