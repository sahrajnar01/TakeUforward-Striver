# 713. Union of Two Sorted Arrays

## Problem Description
Given two sorted arrays `nums1` and `nums2` (sorted in non-decreasing order), return an array containing the **union** of both arrays in **ascending order**.

- The union of two arrays contains all distinct values present in `nums1`, `nums2`, or both.
- **Constraints:**
  - `1 <= nums1.length, nums2.length <= 1000`
  - `-10^4 <= nums1[i], nums2[i] <= 10^4`
  - Both `nums1` and `nums2` are sorted in non-decreasing order.

### Examples
- **Example 1:**
  - **Input:** `nums1 = [1, 2, 3, 4, 5]`, `nums2 = [1, 2, 7]`
  - **Output:** `[1, 2, 3, 4, 5, 7]`
  - **Explanation:** `1` and `2` appear in both arrays, `3, 4, 5` come from `nums1`, and `7` comes from `nums2`.
- **Example 2:**
  - **Input:** `nums1 = [3, 4, 6, 7, 9, 9]`, `nums2 = [1, 5, 7, 8, 8]`
  - **Output:** `[1, 3, 4, 5, 6, 7, 8, 9]`
  - **Explanation:** `7` is common to both; `3, 4, 6, 9` come from `nums1`; `1, 5, 8` come from `nums2`.

---

## Approaches & Methodology

### Approach 1: Two-Pointer Merge & Deduplication (Optimal)
1. Initialize two pointers `i = 0` for `nums1` and `j = 0` for `nums2`, plus an empty `result` vector.
2. Define a helper (`pushUnique(val)`) that pushes `val` only if `result` is empty or `result.back() != val`.
3. While `i < n` and `j < m`:
   - If `nums1[i] < nums2[j]`, call `pushUnique(nums1[i])` and increment `i`.
   - Else if `nums2[j] < nums1[i]`, call `pushUnique(nums2[j])` and increment `j`.
   - Else (`nums1[i] == nums2[j]`), call `pushUnique(nums1[i])` and increment both `i` and `j`.
4. Append any remaining elements from `nums1` (`while (i < n)`) and `nums2` (`while (j < m)`) using `pushUnique`.
5. Return `result`.

### Approach 2: Combine, Sort, and Erase-Remove Duplicates (Alternative)
1. Copy `nums1` into a `combined` vector and insert all elements of `nums2` at the end.
2. Sort `combined` in ascending order using `std::sort`.
3. Use `std::unique` followed by `combined.erase(...)` (the erase-remove idiom) to remove consecutive duplicates.
4. Return `combined`.

---

## Complexity and Analysis

| Approach | Time Complexity | Space Complexity (Auxiliary / Total) |
| :--- | :--- | :--- |
| **Two-Pointer (Optimal)** | **O(n + m)** | **O(1)** auxiliary / **O(n + m)** including output |
| **Combine + Sort + Unique** | **O((n + m) log(n + m))** | **O(n + m)** (for `combined` vector + sort stack) |

### Key Complexity Questions
1. **Why is the two-pointer approach O(n + m) instead of O(n * m)?**
   Each step advances at least one pointer (`i` or `j`) by `1`. Across all iterations, `i` moves at most `n` times and `j` moves at most `m` times, giving at most `n + m` steps.
2. **Why does checking `result.back()` work in O(1) time to avoid duplicates?**
   Because both inputs are sorted in non-decreasing order, elements are pushed in non-decreasing order. Any duplicate of an already-added element is guaranteed to match the most recently added element at the back of `result`.
3. **Why must `result.empty()` be checked before `result.back()`?**
   Logical OR (`||`) short-circuits in C++. Calling `result.back()` on an empty vector is undefined behavior, so checking `result.empty()` first keeps the first insertion safe.
4. **Why is Approach 2 slower on already-sorted inputs?**
   Sorting `n + m` combined elements takes O((n + m) log(n + m)) time and ignores the fact that `nums1` and `nums2` are already sorted.

---

## Frequently Asked Doubts (from takeUforward)

- **Why do we need both merging and deduplication?**
  Merging ensures elements from both arrays are combined in sorted order, while deduplication ensures repeated values—whether within a single array or across both arrays—appear only once in the final output.
- **What if the arrays are very large?**
  If the arrays fit in memory, use the two-pointer approach to merge them efficiently. If they do not fit in memory, use external sorting techniques or split the arrays into manageable chunks, process each chunk separately, and merge the results.

---

## Interview Follow-Up Questions (from takeUforward)

- **How would you handle unsorted input arrays?**
  Sort each array first—taking **O(n log n)** and **O(m log m)**—and then apply the two-pointer merge and deduplication logic. Overall time complexity becomes **O(n log n + m log m + n + m)** (dominated by sorting).
- **How would you extend this to handle `k` sorted arrays?**
  Use a **min-heap** (priority queue) to merge the `k` arrays. Push the smallest element from each array into the heap, repeatedly pop the minimum element, append it if unique, and push the next element from that same array into the heap. Overall time complexity is **O(N log k)**, where `N` is the total number of elements across all `k` arrays.
