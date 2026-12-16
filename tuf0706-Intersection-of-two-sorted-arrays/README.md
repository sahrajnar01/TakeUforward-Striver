# 706. Intersection of Two Sorted Arrays

## Problem Description

Given two sorted arrays, `nums1` and `nums2`, return an array containing the intersection of these two arrays. Each element in the result must appear as many times as it appears in both arrays; that is, if an element appears `x` times in `nums1` and `y` times in `nums2`, it should appear `min(x, y)` times in the result.

The intersection of two arrays is an array where all values are present in both arrays. Since both input arrays are sorted, the resulting intersection array should also be in sorted order.

### Examples

**Example 1:**
* **Input:** `nums1 = [1, 2, 2, 3, 5]`, `nums2 = [1, 2, 7]`
* **Output:** `[1, 2]`
* **Explanation:** The elements `1` and `2` are the only elements present in both `nums1` and `nums2`.

**Example 2:**
* **Input:** `nums1 = [1, 2, 2, 3, 3, 3]`, `nums2 = [2, 3, 3, 4, 5, 7]`
* **Output:** `[2, 3, 3]`
* **Explanation:** The element `2` appears in both arrays only one time. The element `3` appears in both arrays two times, so we add element `3` equal to its number of occurrences.

### Constraints
* `1 <= nums1.length, nums2.length <= 1000`
* `-10^4 <= nums1[i], nums2[i] <= 10^4`
* Both `nums1` and `nums2` are sorted in non-decreasing order.

---

## Optimal Approach (Two-Pointer Technique)

### Methodology
1. Initialize two pointers `i = 0` (for `nums1`) and `j = 0` (for `nums2`), along with an empty `results` vector.
2. Traverse both arrays while `i < n` and `j < m`:
   * If `nums1[i] < nums2[j]`, increment `i` to catch up to the larger value.
   * If `nums1[i] > nums2[j]`, increment `j` to catch up to the larger value.
   * If `nums1[i] == nums2[j]`, append `nums1[i]` to `results` and increment **both** `i` and `j` so each matching occurrence is counted once.
3. Return `results`.

### Complexity Analysis
* **Time Complexity:** `O(n + m)` — In the worst case, each pointer advances one step at a time until one of the arrays is completely traversed.
* **Space Complexity:** `O(1)` auxiliary space (or `O(min(n, m))` if counting the output vector `results`). No extra data structures like hash maps or visited arrays are allocated.

### Conceptual & Analysis Questions
1. **Why does advancing both pointers on a match naturally satisfy the `min(x, y)` duplicate requirement?**
   * *Answer:* Each match consumes exactly one instance from `nums1` and one instance from `nums2`. Once the array with fewer occurrences (`min(x, y)`) runs out of that value, the pointer advances past it, leaving any extra occurrences in the other array unmatched.
2. **Why is modifying input elements with sentinel values (e.g., `-1` or `-INT_MIN`) discouraged compared to two pointers?**
   * *Answer:* Sentinel values risk colliding with valid negative inputs (`-10^4 <= nums[i] <= 10^4`), cause undefined behavior if negating `INT_MIN`, mutate caller data unnecessarily, and degrade time complexity to `O(n * m)`.
3. **What happens if one array is drastically smaller than the other (e.g., `n = 5`, `m = 10^6`)?**
   * *Answer:* The linear two-pointer scan takes `O(n + m)` time. Instead, performing binary search on the larger array for each element of the smaller array reduces time complexity to `O(n log m)` (tracking the lower bound index to handle duplicates).

---

## Alternative Methods

| Approach | Methodology | Time Complexity | Space Complexity | Trade-offs |
| :--- | :--- | :--- | :--- | :--- |
| **Brute Force (Nested Loops + Visited Array)** | Iterate through every element in `nums1` and scan `nums2` for an unused match, marking matched indices in a `visited` boolean array. | `O(n * m)` | `O(m)` | Slow for large inputs; does not leverage the fact that arrays are already sorted. |
| **Hash Map (Frequency Counter)** | Store element frequencies of the smaller array in an unordered hash map, then iterate through the second array, decrementing counts on matches. | `O(n + m)` | `O(min(n, m))` | Works even on unsorted arrays, but uses extra memory and loses cache locality compared to two pointers. |
| **Binary Search (Lower Bound)** | For each element in the smaller array (`nums1`), binary search for its first occurrence at or after `last_found_idx + 1` in the larger array (`nums2`). | `O(n log m)` | `O(1)` auxiliary | Faster than two pointers when `n << m` (e.g., `n = 10`, `m = 10^6`). |

---

## Frequently Occurring Doubts (from takeUforward)

* **What happens if one or both arrays are empty?**
  * If either array is empty, the intersection is empty (`[]`) since there are no common elements.
* **How does the algorithm handle duplicates within the arrays?**
  * **If duplicates are allowed in the intersection:** Include the common element as many times as it appears in both arrays (advance both pointers `i++` and `j++` on every match).
  * **If duplicates are not allowed:** Skip consecutive duplicates in both arrays while processing (e.g., after adding `nums1[i]`, advance `i` while `nums1[i] == nums1[i - 1]`).

---

## Interview Follow-up Questions (from takeUforward)

* **How would you handle unsorted arrays?**
  * **Approach 1 (Sorting + Two Pointers):** Sort both arrays first in `O(m log m + n log n)` time, then apply the two-pointer technique in `O(n + m)` time using `O(1)` extra space.
  * **Approach 2 (Hash Map):** Count frequencies of the smaller array in a hash map and scan the second array in `O(n + m)` time using `O(min(n, m))` extra space.
* **What if `nums1` is already stored on disk and memory is limited so you cannot load all elements into RAM at once?**
  * Read `nums1` in chunks or stream elements sequentially; since both arrays are sorted, the two-pointer comparison only needs the current element from each stream at any given step.
