# Experiment 23: Finding duplicate elements in an array

## Theory
## Duplicate detection
An element is a **duplicate** if it occurs more than once in the array.

## Algorithm (brute force, O(n²))
1. For every element `a[i]` that has not already been counted, count how many times it appears in the array using an inner loop.
2. Mark the later occurrences as *visited* (e.g. in a helper array `visited[]`) so each value is reported only once.
3. If the count is greater than 1, print the element and its frequency.

**Other approaches:** sort the array and compare neighbours (O(n log n)); use a frequency/hash array when the range of values is small (O(n)).
