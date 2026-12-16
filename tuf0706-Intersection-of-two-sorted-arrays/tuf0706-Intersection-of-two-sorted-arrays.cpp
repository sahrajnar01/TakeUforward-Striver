class Solution {
public:
    vector<int> intersectionArray(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        int i=0, j=0;
        vector<int> results;
        if(nums1.empty() || nums2.empty()){
            return results;
        }
        
       while(i<n && j<m){
            if(nums1[i] < nums2[j]){
               i++; 
            }else if (nums1[i] > nums2[j]){
                j++;
            }else{
                // Match found: record it and advance both pointers
                results.push_back(nums1[i]);
                i++;
                j++;
            }
       }
        return results;
    } 
    
};

