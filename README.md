# Visible Buildings from the Right

## Problem Overview

A row of buildings is arranged from left to right, and the height of each building is given.

A building is considered **visible from the right side** if there is no taller building to its right.

Any building that has a taller building somewhere on its right is blocked from the right-side view and is therefore not visible.

Your task is to determine all buildings that remain visible when viewed from the right side.

---

## Formal Definition

Given a sequence of building heights:

```text
h1, h2, h3, ..., hn
```

A building `hi` is visible if there does not exist a building `hj` such that:

```text
j > i and hj > hi
```

Print all visible buildings in their original left-to-right order.

---

## Example 1

### Input

```text
1 2 1 3 5
```

### Explanation

* Building 1 is blocked by 2, 3, and 5.
* Building 2 is blocked by 3 and 5.
* Building 1 is blocked by 3 and 5.
* Building 3 is blocked by 5.
* Building 5 has no taller building on its right.

### Output

```text
5
```

---

## Example 2

### Input

```text
15 10 12 8 20 6
```

### Explanation

* Buildings 15, 10, 12, and 8 are blocked by the building of height 20.
* Building 20 is visible because no taller building exists to its right.
* Building 6 is also visible because there are no buildings to its right.

### Output

```text
20 6
```

---

## Approach

Since a building's visibility depends on the buildings to its right, we process the sequence from right to left.

A building is visible if its height is greater than or equal to every building encountered so far from the right side.

For a `forward_list`, reverse the list first, keep track of the maximum height seen so far, remove buildings shorter than that maximum, and finally reverse the list again to restore the original order.

---

## Complexity Analysis

* Time Complexity: **O(n)**
* Space Complexity: **O(1)** (excluding output storage)

---

## STL Concepts Used

* `forward_list`
* `reverse()`
* Iterators
* Linked List Traversal

---

## Author

Shahariyar Nafis
