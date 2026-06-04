// Problem Statement: Maximum Automatic Ball Bounce

// A series of buildings is arranged in a straight line from left to right.
// The height of each building is given in order.

// A ball is dropped on a building and moves only forward (to the next buildings).
// The movement of the ball follows this rule:

// The ball can automatically move from the current building to the next building only if
// the next building is shorter than or equal to the current building.

// If the next building is taller, the ball cannot move further and
// the process stops for that starting position.

// Each successful move from one building to the next counts as a bounce.

// You may start dropping the ball from any building.

// The task is to determine the maximum number of automatic bounces the ball can make starting from any building.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    forward_list<int> fl = {10, 9, 8, 7};
    int count = 0, maxCount = 0;
    auto curr = fl.begin();

    auto nxt = next(curr);
    while (nxt != fl.end())
    {
        if (*curr >= *nxt)
        {
            count++;
        }
        else
        {
            maxCount = max(count, maxCount);
            count = 0;
        }
        curr = nxt;
        nxt = next(curr);
    }
    maxCount = max(count, maxCount);
    cout << maxCount << endl;
    return 0;
}