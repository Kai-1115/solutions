// 10038: Disk Tree
// Build directory tree from paths, print in sorted order with indentation
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    map<string, Node> children;
};
Node root;
void insert(const string &path)
{
    istringstream iss(path);
    string part;
    Node *cur = &root;
    while (getline(iss, part, '\\'))
    {
        cur = &cur->children[part];
    }
}
void print(Node &node, int depth)
{
    for (auto &[name, child] : node.children)
    {
        cout << string(depth, ' ') << name << "\n";
        print(child, depth + 1);
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        root = Node();
        int n;
        cin >> n;
        cin.ignore();
        for (int i = 0; i < n; i++)
        {
            string path;
            getline(cin, path);
            insert(path);
        }
        print(root, 0);
        cout << "\n";
    }
}
