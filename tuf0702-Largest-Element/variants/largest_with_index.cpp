#include <climits>
#include <stdexcept>
#include <utility>
#include <vector>
using namespace std;

pair<int, int> largestWithIndex(const vector<int>& nums) {
    if (nums.empty()) {
        throw invalid_argument("Array must not be empty.");
    }

    int maxVal = INT_MIN;
    int maxIdx = 0;

    for (size_t i = 0; i < nums.size(); ++i) {
        if (maxVal < nums[i]) {
            maxVal = nums[i];
            maxIdx = static_cast<int>(i);
        }
    }

    return {maxVal, maxIdx};
}
