# Forward List Problem Collection

This repository contains solutions to two interesting problems implemented using C++ STL `forward_list`.

---

# Problem 1: Visible Buildings from the Right

## Description

A row of buildings is arranged from left to right, and the height of each building is given.

A building is considered **visible from the right side** if there is no taller building to its right.

Any building that has a taller building somewhere on its right is blocked from the right-side view.

Your task is to determine all buildings that remain visible when viewed from the right side.

---

## Example

### Input

```text
15 10 12 8 20 6
```

### Output

```text
20 6
```

### Explanation

* Buildings 15, 10, 12, and 8 are blocked by the building of height 20.
* Building 20 is visible because no taller building exists to its right.
* Building 6 is also visible because there are no buildings to its right.

---

## Approach

Since visibility depends on buildings to the right, the list is reversed first.

While traversing the reversed list:

* Keep track of the maximum height seen so far.
* Remove buildings shorter than that maximum.
* Reverse the list again to restore the original order.

### Complexity

* Time Complexity: **O(n)**
* Space Complexity: **O(1)**

---

# Problem 2: Maximum Automatic Ball Bounce

## Description

A series of buildings is arranged from left to right.

A ball can be dropped on any building and moves only forward.

The ball follows these rules:

* It can move from the current building to the next building only if the next building is shorter than or equal to the current building.
* If the next building is taller, the ball stops.
* Each successful move counts as one bounce.

Determine the maximum number of automatic bounces possible starting from any building.

---

## Example

### Input

```text
10 8 6 7 5 4 9 3
```

### Output

```text
2
```

### Explanation

Possible bounce sequences:

```text
10 → 8 → 6
```

Bounces = 2

```text
7 → 5 → 4
```

Bounces = 2

The maximum number of automatic bounces is **2**.

---

## Approach

Traverse the sequence and find the longest continuous non-increasing segment.

Whenever a taller building appears, the current bounce streak ends and a new streak begins.

Keep track of the maximum bounce count encountered.

### Complexity

* Time Complexity: **O(n)**
* Space Complexity: **O(1)**

---

# Technologies Used

* C++
* STL `forward_list`
* Iterators
* Linked List Traversal

---

# Author

**Shahariyar Nafis**
**Student ID:** 2407005
**Department of Computer Science and Engineering (CSE)**
**Khulna University of Engineering & Technology (KUET)**
