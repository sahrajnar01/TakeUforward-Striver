#include <functional>
#include <queue>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution{
public:
  int secondLargestElement(vector<int>& nums){
    priority_queue<int, vector<int>, greater<int>> minHeap;
    unordered_set<int> seen;
    for(int num :  nums){
      // Skip duplicate values so identical numbers do not fill both heap slots
       if(!seen.insert(num).second){
         continue;
       }

      if (minHeap.size() < 2){
          minHeap.push(num);
      } else if (num > minHeap.top() ){
          minHeap.pop();
          minHeap.push(num);
      }
    }
    // Fewer than 2 distinct elements means no second-largest element exists
        if (minHeap.size() < 2) {
            return -1;
        }
    return minHeap.top();
  }

};
