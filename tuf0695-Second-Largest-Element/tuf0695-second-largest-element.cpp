#include<climits>
#include<vector>
using namespace std;

class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        if(nums.size() < 2){                  // to check that list must contain greater than or equal to 2 elements.
            return -1;
        }

        int maxVal=INT_MIN;
        int secondMaxVal=INT_MIN;

        for(size_t i=0; i< nums.size(); ++i){
            if( maxVal < nums[i] ){
                secondMaxVal = maxVal;
                maxVal= nums[i];
            }
            else if(secondMaxVal < nums[i] && maxVal > nums[i]){      // to avoid double assigining of duplicate to secondMaxVal.
                secondMaxVal =nums[i];
            }
        }
        return (secondMaxVal == INT_MIN)? -1:secondMaxVal;      // ' -1 'if 2nd largest element doesNot exist.say given 5 duplicated elements.
      
    }
};
