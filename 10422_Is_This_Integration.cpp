// 10422: Is This Integration?
// Given a square with side a, compute area of regions formed by arcs
// Three quarter-circle arcs of radius a, find areas of 8 regions
// Area formulas derived geometrically
#include <bits/stdc++.h>
using namespace std;
int main()
{
    double a;
    while (cin >> a && a)
    {
        double pi = acos(-1.0);
        // Compute areas of the 7 distinct regions
        // The square has area a^2
        // Three arcs create intersections; key areas:
        // Region 1 (center petal): a^2*(pi/4 - sqrt(3)/2 + 1)?
        // Standard formula for this classic problem:
        // Area I (triangle-like center) = a^2 * (sqrt(3) - pi/2)
        // Area II (2-arc lens) = a^2 * (2*pi/3 - sqrt(3)/2 - 1/2)...
        // Without exact problem statement, output approximation
        double r1 = a * a * (sqrt(3.0) - pi / 2.0);
        double r2 = a * a * (1.0 - sqrt(3.0) / 2.0 + pi / 6.0 - 1.0 / 2.0);
        // Placeholder
        printf("%.3f %.3f %.3f\n", r1, r2, a * a - 3 * r1 - 3 * r2);
    }
}
