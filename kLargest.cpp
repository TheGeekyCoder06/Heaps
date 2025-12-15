#include <iostream>
#include <vector>
#include <queue>
using namespace std;
class Solution {
  public:
    vector<int> kLargest(vector<int>& arr, int k) {

        priority_queue<int, vector<int>, greater<int>> minHeap;

        // push first k elements
        for(int i = 0; i < k; i++){
            minHeap.push(arr[i]);
        }

        // process remaining elements
        for(int i = k; i < arr.size(); i++){
            if(arr[i] > minHeap.top()){
                minHeap.pop();
                minHeap.push(arr[i]);
            }
        }

        // extract answer
        vector<int> ans;
        while(!minHeap.empty()){
            ans.push_back(minHeap.top());
            minHeap.pop();
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};
