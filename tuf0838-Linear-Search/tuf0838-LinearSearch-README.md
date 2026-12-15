# 838. Linear Search

Given an integer array `nums` and an integer `target`, return the smallest (`0`-based) index where `target` appears in `nums`. If `target` is not present in the array, return `-1`.

## Examples

### Example 1
- **Input:** `nums = [2, 3, 4, 5, 3]`, `target = 3`
- **Output:** `1`
- **Explanation:** The first occurrence of `3` in `nums` is at index `1`.

### Example 2
- **Input:** `nums = [2, -4, 4, 0, 10]`, `target = 6`
- **Output:** `-1`
- **Explanation:** The value `6` does not occur in the array, so the output is `-1`.

### Quick Check
- **Input:** `nums = [1, 3, 5, -4, 1]`, `target = 1`
- **Answer:** `0` (index `0` is the first occurrence of `1`)

## Constraints
- `1 <= nums.length <= 10^5`
- `-10^4 <= nums[i] <= 10^4`
- `-10^4 <= target <= 10^4`

## Approach & Complexity
- **Linear Search:** Iterate through `nums` from index `0` to `n - 1` and return the first index `i` where `nums[i] == target`. Return `-1` if no match is found.
- **Time Complexity:** `O(n)`  worst case, `O(1)` best case.
- **Space Complexity:** `O(1)` auxiliary space.

## Key Takeaways & Follow-Ups
- **Target Not Found:** Returns `-1` (e.g., `nums = [1, 2, 3, 4]`, `target = 5`  ---> `-1`).
- **Large / Sorted Arrays:** Linear search is `O(n)`; consider binary search ($O(\log n)$) if the array is sorted, or hash-based lookup ( `O(1)` average) when supported.
- **Returning All Indices:** Continue scanning the entire array instead of returning early, collecting every matching index in a list (e.g., `nums = [1, 2, 3, 2, 4]`, `target = 2` $\rightarrow$ `[1, 3]`).
- **Scenario Optimizations:** If searching repeatedly for frequent targets or handling partially sorted / patterned data, track previous positions or apply early-exit conditions when valid.
