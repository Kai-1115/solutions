// 11019: Die Game
// Simulate rolling a die on a grid of + and -
// Die faces: top,front,right,bottom,back,left = 1,2,3,6,5,4 (standard)
// Roll directions and track top face
#include <bits/stdc++.h>
using namespace std;
struct Die
{
    int top, front, right, bot, back, left;
    Die() : top(1), front(2), right(3), bot(6), back(5), left(4) {}
    void rollEast()
    {
        int t = top;
        top = left;
        left = bot;
        bot = right;
        right = t;
    }
    void rollWest()
    {
        int t = top;
        top = right;
        right = bot;
        bot = left;
        left = t;
    }
    void rollNorth()
    {
        int t = top;
        top = front;
        front = bot;
        bot = back;
        back = t;
    }
    void rollSouth()
    {
        int t = top;
        top = back;
        back = bot;
        bot = front;
        front = t;
    }
};
int main()
{
    int n;
    while (cin >> n && n)
    {
        Die d;
        long long score = 0;
        string dir;
        for (int i = 0; i < n; i++)
        {
            int steps;
            cin >> dir >> steps;
            for (int j = 0; j < steps; j++)
            {
                if (dir == "east")
                    d.rollEast();
                else if (dir == "west")
                    d.rollWest();
                else if (dir == "north")
                    d.rollNorth();
                else
                    d.rollSouth();
                score += d.top;
            }
        }
        cout << score << "\n";
    }
}
