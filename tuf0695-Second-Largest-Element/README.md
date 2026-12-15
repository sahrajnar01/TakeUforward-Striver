# 695. Second Largest Element

Given an array of integers `nums`, return the second-largest element in the array. If the second-largest element does not exist, return `-1`.

## Solutions
- **Optimal Two-Variable Scan (C++):** [`./tuf0695-second-largest-element.cpp`](./tuf0695-second-largest-element.cpp) — `O(n)` time, `O(1)` auxiliary space.
- **Min-Heap + Hash Set Approach (C++):** [`./second-largest-element-usingMinHeap.cpp`](./second-largest-element-usingMinHeap.cpp) — `O(n)` time (`O(n log k)` with `k = 2`), `O(n)` worst-case auxiliary space for tracking distinct elements.

## Examples

### Example 1
- **Input:** `nums = [8, 8, 7, 6, 5]`
- **Output:** `7`
- **Explanation:** The largest value in `nums` is `8`, and the second largest distinct value is `7`.

### Example 2
- **Input:** `nums = [10, 10, 10, 10, 10]`
- **Output:** `-1`
- **Explanation:** The only distinct value in `nums` is `10`, so there is no second largest value, and `-1` is returned.

### Quick Check
- **Input:** `nums = [7, 7, 2, 2, 10, 10, 10]`
- **Answer:** `7` (the largest distinct value is `10`, and the second largest distinct value is `7`)

## Constraints
- `1 <= nums.length <= 10^5`
- `-10^4 <= nums[i] <= 10^4`
- `nums` may contain duplicate elements.

## Approaches, Key Takeaways & Complexity

### 1. Optimal Single-Pass Two-Variable Scan
- **Idea:** Track `maxVal` and `secondMaxVal` (initialized to `INT_MIN`). When `nums[i] > maxVal`, shift `secondMaxVal = maxVal` and update `maxVal = nums[i]`. Otherwise, if `nums[i] > secondMaxVal && nums[i] < maxVal`, update `secondMaxVal = nums[i]`.
- **Why `nums[i] < maxVal` is critical:** Without checking `nums[i] < maxVal` in the `else if` branch, a duplicate of the largest value (like the second `8` in `[8, 8, 7, 6, 5]`) overwrites `secondMaxVal` with `maxVal`.
- **Time Complexity:** `O(n)`, where `n` is the number of elements in `nums` (single pass).
- **Space Complexity:** `O(1)` auxiliary space.

### 2. Min-Heap Approach (Generalizes to K-th Largest)
- **Idea:** Maintain a min-heap (`priority_queue<int, vector<int>, greater<int>>`) of size at most `2` alongside an `unordered_set<int>` to skip duplicate elements. When the heap has `2` distinct elements and a larger distinct element arrives (`num > minHeap.top()`), pop the smallest and push the new value. At the end, if `minHeap.size() < 2`, return `-1`; otherwise return `minHeap.top()`.
- **Time Complexity:** `O(n log k)` where `k = 2`, which simplifies to `O(n)`.
- **Space Complexity:** `O(n)` in the worst case due to `unordered_set<int>` storing distinct values, while the heap itself uses `O(1)` (`k = 2`) space.

## Revision Notes
1. **Sentinel Edge Case (`INT_MIN`):** Returning `(secondMaxVal == INT_MIN) ? -1 : secondMaxVal` works cleanly within this problem's constraints (`-10^4 <= nums[i] <= 10^4`), since `INT_MIN` (`-2147483648` on a 32-bit `int`) can never appear in `nums`. If `INT_MIN` could be a valid input alongside a larger element, track a `bool hasSecond = false` flag or use `long long` initialized to `LLONG_MIN`.
2. **Minimum Array Length:** If `nums.size() < 2`, no second-largest element can exist, so return `-1` immediately (note: `<= 2` would wrongly reject valid 2-element arrays like `[5, 8]`).
3. **Signed vs. Unsigned Loop Index:** Using `size_t` for `i` matches `nums.size()` and avoids signed/unsigned comparison warnings.

## Frequently Occurring Doubts

### What happens if the array has fewer than two elements?
If the array has fewer than two elements, there is no second-largest element. Return `-1` to indicate this scenario.
- **Example:** `nums = [7]` -> Output: `-1`

### How does the algorithm handle arrays with identical elements?
If all elements are identical, there is no second-largest distinct value. Return `-1` in this case.
- **Example:** `nums = [4, 4, 4]` -> Output: `-1`

## Interview Follow-up Questions

### How would you handle finding the second-largest element in a stream of data?
For a stream of data where elements arrive one at a time, maintain two variables, `largest` and `second_largest`, initialized to negative infinity (`INT_MIN` / `LLONG_MIN`), and update them dynamically as each new element arrives while ignoring duplicates of `largest`.
- **Example:** Stream: `[2, 5, 1, 8, 3]` -> Start with `largest = -infinity`, `second_largest = -infinity`. After processing the stream: `largest = 8`, `second_largest = 5`.

### Can you solve this problem using a different approach, such as heap data structures?
Yes. A min-heap of size `2` (paired with distinct-element filtering when duplicates are allowed) can maintain the two largest distinct elements: insert up to two distinct elements into the heap, and for each subsequent distinct element larger than `minHeap.top()`, pop the smallest element and insert the new one. At the end, if the heap contains `2` elements, `minHeap.top()` is the second-largest element.
- **Example:** `nums = [3, 1, 4, 2]` -> Heap after processing: `[3, 4]` -> Output: `3` (second-largest element).
