class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
      vector<int> result;
      int n = static_cast<int>(nums.size());
      if (n == 0) return result;
      int right =nums.size()-1;

      result.push_back(nums[right]);
      int maxTracker=nums[right];
      right--;
      while(right>=0){ 
        if(nums[right] > maxTracker){
            result.push_back(nums[right]);
            maxTracker=nums[right];
        }
        right--;
      }
      reverse(result.begin(), result.end());
      return result;
    }
};
