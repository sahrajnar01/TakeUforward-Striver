#include <vector>
#include <functional>
#include <algorithm>
using namespace std;

class Solution{
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2){
        int n=nums1.size();
        int m=nums2.size();
        int i=0, j=0;
        vector<int> result;
        
        auto pushUnique = [&](int val){
            if(result.empty() || result.back() != val){
                result.push_back(val);
            }
        };
        while (i < n && j < m) {
            if (nums1[i] < nums2[j]) {
                pushUnique(nums1[i]);
                ++i;
            } else if (nums2[j] < nums1[i]) {
                pushUnique(nums2[j]);
                ++j;
            } else {
                // Both equal: add once and advance both pointers
                pushUnique(nums1[i]);
                ++i;
                ++j;
            }
        }

        while (i < n) {
            pushUnique(nums1[i]);
            ++i;
        }

        while (j < m) {
            pushUnique(nums2[j]);
            ++j;
        }

        return result;
    }
};

/*

#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {
        vector<int> combined =nums1;
        combined.insert(combined.end(), nums2.begin(), nums2.end()); //(insertPos, startingPoint for other Array, Ending point of other-respective Array )
        sort(combined.begin(), combined.end());
    
        // To remove adjacent duplicates.
        combined.erase(std::unique(combined.begin(),  combined.end()), combined.end());
    }
    return combined;
};

*/
