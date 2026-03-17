// 10579: Hay Points
// Parse job description, sum up point values for keywords
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    map<string, int> points;
    for (int i = 0; i < n; i++)
    {
        string word;
        int val;
        cin >> word >> val;
        points[word] = val;
    }
    cin.ignore();
    for (int i = 0; i < m; i++)
    {
        string line;
        long long total = 0;
        while (getline(cin, line) && line != "")
        {
            istringstream iss(line);
            string word;
            while (iss >> word)
                if (points.count(word))
                    total += points[word];
        }
        cout << total << "\n";
    }
}
