// 10429: Contest Scoreboard - ACM style
#include <bits/stdc++.h>
using namespace std;
struct Team
{
    int id, solved, penalty;
    map<int, pair<int, int>> prob; // prob -> (attempts, solve_time), time=-1 if not solved
};
int main()
{
    int t;
    cin >> t;
    cin.ignore();
    string line;
    getline(cin, line); // blank line
    bool first = true;
    while (t--)
    {
        if (!first)
            cout << "\n";
        first = false;
        map<int, Team> teams;
        while (getline(cin, line) && !line.empty())
        {
            istringstream iss(line);
            int id, prob, time;
            char result;
            iss >> id >> prob >> time >> result;
            if (!teams.count(id))
            {
                teams[id].id = id;
                teams[id].solved = 0;
                teams[id].penalty = 0;
            }
            auto &p = teams[id].prob[prob];
            if (p.second == -2)
                continue; // already solved (mark with -2 after processing)
            if (result == 'C')
            {
                teams[id].solved++;
                teams[id].penalty += time + p.first * 20;
                p.second = -2; // solved
            }
            else
            {
                p.first++;
            }
        }
        vector<Team> res;
        for (auto &[id, team] : teams)
            res.push_back(team);
        sort(res.begin(), res.end(), [](const Team &a, const Team &b)
             {
            if(a.solved!=b.solved) return a.solved>b.solved;
            if(a.penalty!=b.penalty) return a.penalty<b.penalty;
            return a.id<b.id; });
        for (auto &team : res)
        {
            cout << team.id << " " << team.solved << " " << team.penalty << "\n";
        }
    }
}
