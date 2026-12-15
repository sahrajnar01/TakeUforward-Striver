# 702. Largest Element

Given an integer array `nums`, return the value of the largest element in the array.

## Solution
- **C++ Implementation:** See [`./tuf0702-LargestElement.cpp`](./tuf0702-Largest-element.cpp)
## Examples

### Example 1
- **Input:** `nums = [3, 3, 6, 1]`
- **Output:** `6`
- **Explanation:** The largest element in the array is `6`.

### Example 2
- **Input:** `nums = [3, 3, 0, 99, -40]`
- **Output:** `99`
- **Explanation:** The largest element in the array is `99`.

### Example 3
- **Input:** `nums = []`
- **Output:** INT_MIN
- **Explanation:** The available is the extreme least value assigned one which is none other than INT_MIN.

### Quick Check
- **Input:** `nums = [-4, -3, 0, 1, -8]`
- **Answer:** `1` (the largest value in the array)

## Constraints
- `1 <= nums.length <= 10^5`
- `-10^4 <= nums[i] <= 10^4`
- `nums` may contain duplicate elements.

## Key Takeaways & Complexity
- **Linear Scan:** Initialize `maxVal` to `INT_MIN` (or `nums[0]` after checking for emptiness), traverse `nums` once, and update `maxVal` whenever `nums[i]` is larger.
- **Time Complexity:** `O(n)`, where `n` is the number of elements in `nums`, because every element is checked once.
- **Space Complexity:** `O(1)` auxiliary space, using only constant extra variables (`maxVal` and loop index `i`).
- **Signed vs. Unsigned Loop Index:** Using `size_t` for `i` matches `nums.size()` and prevents signed/unsigned comparison warnings.

## Revision Notes
1. If all elements in `nums` are guaranteed to be within constraints (for example, `nums.length >= 1` and `-10^4 <= nums[i] <= 10^4` in `702. Largest Element`), initializing `int largest = nums[0];` is also completely valid and avoids any `INT_MIN` / `INT_MAX` edge cases—especially if you ever add or subtract from the initial value later (which can cause overflow/underflow).
2. Use `LLONG_MIN` / `LLONG_MAX` if working with `long long` instead of `int`.

## Frequently Occurring Doubts

### How does the algorithm behave if there are multiple occurrences of the largest element?
The algorithm still works correctly. Because strict inequality (`maxVal < nums[i]`) is used, it keeps the first occurrence of the maximum value and ignores subsequent equal elements, while still returning the exact largest value.
- **Example:** `nums = [3, 5, 2, 5, 1]` -> Output: `5`

### How does the algorithm handle arrays with all negative numbers?
The algorithm works the same way with negative numbers. Starting from `INT_MIN` (`-2147483648` on a 32-bit `int`) or `nums[0]`, it updates whenever a larger (less negative) number is encountered.
- **Example:** `nums = [-3, -1, -7, -2]` -> Output: `-1`

## Interview Follow-up Questions

### How would you handle an empty array or invalid input?
Check if the array is empty at the beginning (`nums.empty()`). Depending on the language, API contract, or problem requirements, return a sentinel/optional value (such as `None` in Python) or throw/raise an exception (`invalid_argument` in C++ / `ValueError` in Python).
- **Example:** `nums = []` -> Output: `None` or raise `"ValueError: Array is empty"` / throw `invalid_argument`.

### How would you modify the algorithm to return both the largest element and its index?
Track an `index` variable alongside `maxVal` (initialized to `0`), and update `index = static_cast<int>(i)` whenever `maxVal` is updated.
- **Example:** `nums = [1, 3, 5, 2]` -> Output: `(5, 2)` (`Value = 5`, `Index = 2`)
- #include <utility>
- pair<int, int> function dataType and `return {maxVal, maxIdx}` and available even if another header like <vector>. 
- vector<pair<int, int>> and` vector<pair<int, int>> matches; `, `matches.push_back({nums[i], static_cast<int>(i)});` and `return matches`

