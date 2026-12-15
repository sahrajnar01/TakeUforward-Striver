#include <climits>
#include <stdexcept>
#include <utility>
#include <vector>
using namespace std;

vector<pair<int, int>> allLargestWithIndices(const vector<int>& nums) {
    if (nums.empty()) {
        throw invalid_argument("Array must not be empty.");
    }

    int maxVal = INT_MIN;
    for (size_t i = 0; i < nums.size(); ++i) {
        if (maxVal < nums[i]) {
            maxVal = nums[i];
        }
    }

    vector<pair<int, int>> matches;
    for (size_t i = 0; i < nums.size(); ++i) {
        if (nums[i] == maxVal) {
            matches.push_back({nums[i], static_cast<int>(i)});
        }
    }

    return matches;
}
