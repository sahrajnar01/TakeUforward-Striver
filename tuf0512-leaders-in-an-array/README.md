# 512. Leaders in an Array

Source: [takeUforward - Leaders in an Array](https://takeuforward.org/practice/dsa/leaders-in-an-array)

## 1. Problem Description
Given an integer array `nums`, return a list of all the leaders in the array.
- A **leader** is an element whose value is **strictly greater** than all elements to its right in `nums`.
- The rightmost element is always a leader.
- The returned leaders must appear in the **order they appear** in `nums`.

### Examples
- **Example 1:** `nums = [1, 2, 5, 3, 1, 2]` -> Output: `[5, 3, 2]`
  - Explanation: `2` is the rightmost element, `3` is the largest element in index range `[3, 5]`, `5` is the largest element in index range `[2, 5]`.
- **Example 2:** `nums = [-3, 4, 5, 1, -4, -5]` -> Output: `[5, 1, -4, -5]`
  - Explanation: `-5` is the rightmost element, `-4` is the largest element in `[4, 5]`, `1` is the largest element in `[3, 5]`, and `5` is the largest element in `[2, 5]`.

### Constraints
- `1 <= nums.length <= 10^5`
- `-10^4 <= nums[i] <= 10^4`

---

## 2. Complexity and Analysis (with Questions Framed)

| Approach | Methodology | Time Complexity | Space Complexity (Auxiliary) | Output Space |
| :--- | :--- | :--- | :--- | :--- |
| **Brute Force** | For each index `i` from `0` to `n - 2`, scan `j` from `i + 1` to `n - 1`. If any `nums[j] >= nums[i]`, `nums[i]` is not a leader. Always include `nums[n - 1]`. | O(n^2) | O(1) | O(k) |
| **Alternate (Suffix Maximum Array)** | Precompute `suffixMax[i]` = max in `[i, n - 1]`, or track a running maximum from right to left and store leaders in reverse order, then reverse once. | O(n) | O(n) (if storing array) / O(1) (if scalar) | O(k) |
| **Optimal (Right-to-Left Scan)** | Start at `right = n - 1`, push `nums[right]`, set `maxTracker = nums[right]`, decrement `right`, and while `right >= 0`, push `nums[right]` and update `maxTracker` whenever `nums[right] > maxTracker`. Reverse `result` at the end. | O(n) | O(1) | O(k) |

### Complexity & Analysis Questions
- **Q1: Why does the optimal approach achieve O(n) time instead of O(n^2)?**
  Each element is inspected once during the right-to-left scan, and `reverse(result.begin(), result.end())` runs in O(k) where `k <= n`.
- **Q2: Why is `while (right >= 0)` with `right--` safe in C++?**
  When `right == 0`, `nums[0]` is read validly, `right--` sets the signed `int` `right` to `-1` (no out-of-bounds indexing), and `-1 >= 0` exits the loop before any further access.
- **Q3: How does the algorithm behave on a single-element array?**
  `nums[0]` is pushed to `result`, the `while` loop does not execute, `reverse` is a no-op, and `[nums[0]]` is returned.
- **Q4: What is the trade-off between the Brute Force and Optimal approaches?**
  Brute Force avoids reversing at the end but repeats right-side comparisons in O(n^2) time; Optimal uses O(1) auxiliary space and O(n) time at the cost of a single O(k) reversal.
## 3. Frequently Asked Doubts & Answers (takeUforward)

- **Why traverse the array from right to left?**
  Whether an element is a leader depends solely on the maximum element to its right. Traversing right-to-left lets you maintain that suffix maximum in a single variable (`maxTracker`) in O(1) extra space instead of rescanning the right subarray.

- **How does the algorithm ensure the leaders appear in the correct order?**
  Pushing leaders as you move right-to-left records them in reverse order of appearance. Reversing `result` before returning restores their original left-to-right order from `nums`.

---

## 4. Interview Follow-up Questions & Answers (takeUforward)

- **How would you handle an unsorted list with duplicate elements?**
  Use a strict comparison (`nums[right] > maxTracker`, not `>=`). An equal element to the right prevents an earlier duplicate from being a leader, while a strictly greater earlier element still qualifies and updates `maxTracker`.

- **What if the array is circular?**
  Wrapping around changes "to its right" to include elements before `i`. Under a strict circular definition, only a unique global maximum could exceed every other element; otherwise, clarify the allowed window size or use a monotonic stack/deque over `2 * n`.
