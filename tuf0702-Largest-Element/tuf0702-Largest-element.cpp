#include <climits>
#include <stdexcept>
#include <vector>
using namespace std;

class Solution {
public:
    int largestElement(vector<int>& nums) {
        // if(nums.empty()){
        //     throw invalid_argument("Array must not be empty.");
        // }
        int maxVal =INT_MIN;                // -2147483648 on 32-bit int
        for(size_t i=0; i<nums.size(); ++i){
            if(maxVal < nums[i]){
                maxVal=nums[i];
            }
        }
        return maxVal; 
    }
};





/*
1. If all elements in nums are guaranteed to be within constraints 
(for example, nums.length >= 1 and -10^4 <= nums[i] <= 10^4 in 702. Largest Element), 
initializing int largest = nums[0]; is also completely valid and avoids any INT_MIN / INT_MAX edge cases—especially 
if you ever add or subtract from the initial value later (which can cause overflow/underflow).

2. Use LLONG_MIN / LLONG_MAX if  working with long long instead of int.
*/
