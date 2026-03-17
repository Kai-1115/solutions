// 10551: Bee Maja
// Convert between two hexagonal coordinate systems
// System 1: ring-based numbering
// System 2: (x,y) axial coordinates
// The n-th hex in spiral: ring r contains 6r cells (r>=1), ring 0 = cell 1
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Hex grid: cell 1 at center, ring r starts at cell 3r^2-3r+2
    // Given cell number n, find ring and position
    long long n;
    while (cin >> n)
    {
        if (n == 1)
        {
            cout << "0 0\n";
            continue;
        }
        long long r = 1;
        while (3 * r * r - 3 * r + 2 > n || n > 3 * r * r + 3 * r + 1)
            r++;
        // Position within ring
        long long start = 3 * r * r - 3 * r + 2;
        long long pos = n - start;
        // 6 sides of length r
        long long side = pos / r, rem = pos % r;
        // Starting corner of each side
        // Side 0: start at (r,0) going direction (-1,1) ...
        // Using cube coordinates
        int dirs[6][2] = {{-1, 1}, {-1, 0}, {0, -1}, {1, -1}, {1, 0}, {0, 1}};
        int starts[6][2] = {{(int)r, 0}, {0, (int)r}, {-(int)r, (int)r}, {-(int)r, 0}, {0, -(int)r}, {(int)r, -(int)r}};
        int x = starts[side][0] + dirs[side][0] * rem;
        int y = starts[side][1] + dirs[side][1] * rem;
        cout << x << " " << y << "\n";
    }
}
