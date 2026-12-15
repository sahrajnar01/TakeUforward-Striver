class Solution {
public:
    int linearSearch(vector<int>& nums, int target) {

        for(int i=0; i<static_cast<int>(nums.size()); ++i){
            if(nums[i]== target){
                return i;
            }
        }
        return -1;
    }
};

// // for Returning indices of all matches with the target with linear search.

// #include <vector>
// using namespace std;

// class Solution {
// public:
//     vector<int> linearSearchAll(vector<int>& nums, int target) {
//         vector<int> indices;
        
//         for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
//             if (nums[i] == target) {
//                 indices.push_back(i); // Record index and keep searching
//             }
//         }
        
//         return indices; // Returns an empty vector {} if target is not found
//     }
// };
