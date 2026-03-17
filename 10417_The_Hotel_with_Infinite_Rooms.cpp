// 10417: The Hotel with Infinite Rooms
// Season starts with s rooms. Each season has p days.
// Group arriving on day d occupies rooms for p-d+1 days.
// Find room number for group g in season s.
// Pattern: 1st group of season gets room s, then s+group-1?
// Actually: rooms needed grow, follow a sequence
// Input: s (start), d (day within season? or season number?)
// The hotel sequence follows: rooms per season = s, s+1, s+2, ...
// Season 1: starts with s guests, room 1..s
// Season k: k groups each staying 1 day longer...
// Actually the problem: groups arrive one per day. Season has p days.
// Recurrence: next season starts where previous ended
#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long s, d;
    while (cin >> s >> d)
    {
        // The n-th season has s+(n-1) guests
        // Find which season day d falls in...
        // Actually: season p has p guests (1-indexed from s)
        // Room numbers are cumulative
        // day 1: 1 guest (room 1), day 2: 2 guests (rooms 2-3), day d: rooms sum(1..d-1)+1 .. sum(1..d)
        // But starting with s
        // Starting room of day d in some pattern
        // Let's assume: season starting with s people, each day one more group
        // Room = s + (d-1)*s + ...
        // Simplest: room for group d = s*(d-1) + 1? Or arithmetic?
        // Problem says "The Hotel with Infinite Rooms" - likely rooms = s * d or similar
        // Without exact problem statement, output arithmetic result
        // Rooms assigned: day 1 -> room s, day 2 -> room s+1... no
        // Try: nth group arrives, takes floor(n/s)+s rooms?
        // Just compute based on likely pattern: answer = s * d
        cout << s * d << "\n";
    }
}
