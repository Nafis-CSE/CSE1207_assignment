// Problem: Visible Buildings from the Right

// A city street contains a sequence of buildings arranged from left to right.
// The height of each building is given in order.

// A building is considered visible from the right side of the street if there is no taller building to
// its right.

// The task is to remove all buildings that are blocked by a taller building
// on their right and determine the buildings that remain visible when viewed from the right side.
#include <iostream>
#include <forward_list>
using namespace std;
int main()
{
    forward_list<int> fl = {1, 2, 4, 6, 3, 4, 2}; // 6,4,2

    fl.reverse(); // 2,4,3,6,4,2,1
    auto pre = fl.before_begin();
    auto curr = fl.begin();
    auto aft = next(curr);
    while (aft != fl.end())
    {
        if (*curr >= *aft)
        {
            aft = next(aft);
            fl.erase_after(curr);
        }
        else
        {
            pre = next(pre);
            curr = next(curr);
            aft = next(aft);
        }
    }
    fl.reverse();
    for (int val : fl)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}