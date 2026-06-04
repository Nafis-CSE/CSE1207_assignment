# Maximum Automatic Ball Bounce

## Problem Overview

A series of buildings is arranged in a straight line from left to right. A ball can be dropped on any building and moves only forward.

The ball follows these rules:

* It can move from the current building to the next building only if the next building's height is less than or equal to the current building's height.
* If the next building is taller, the ball stops.
* Every successful move to the next building counts as one bounce.

The goal is to determine the maximum number of automatic bounces possible starting from any building.

---

## Example

### Input

```text
10 8 6 7 5 4 9 3
```

### Explanation

Possible bounce sequences:

* 10 → 8 → 6  → 2 bounces
* 8 → 6       → 1 bounce
* 7 → 5 → 4   → 2 bounces
* 9 → 3       → 1 bounce

Maximum bounces = **2**

### Output

```text
2
```

---

## Approach

Traverse the sequence and count the length of every continuous non-increasing segment.

Whenever a taller building appears, the current bounce streak ends and a new streak begins.

Keep track of the maximum bounce count encountered during the traversal.

---

## Complexity Analysis

* Time Complexity: **O(n)**
* Space Complexity: **O(1)**

---

## Technologies Used

* C++
* STL `forward_list`
* Iterators (`begin()`, `next()`)

---

## Author

Shahariyar Nafis
