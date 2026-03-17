// 24911: Robot Instructions - Simulate robot movement
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    while (cin >> n && n)
    {
        int x = 0, y = 0, dir = 0; // dir: 0=N,1=E,2=S,3=W
        int dx[] = {0, 1, 0, -1}, dy[] = {1, 0, -1, 0};
        // Parse instructions
        string line;
        cin.ignore();
        for (int i = 0; i < n; i++)
        {
            string inst;
            getline(cin, inst);
            if (inst == "TURN LEFT")
                dir = (dir + 3) % 4;
            else if (inst == "TURN RIGHT")
                dir = (dir + 1) % 4;
            else if (inst.substr(0, 4) == "MOVE")
            {
                int steps = stoi(inst.substr(5));
                x += dx[dir] * steps;
                y += dy[dir] * steps;
            }
        }
        cout << x << " " << y << "\n";
    }
}
