#include <iostream>
#include <vector>
#include <queue>
using namespace std;
class Solution {
  public:
    int minCost(vector<int>& arr) {
        priority_queue<int, vector<int>, greater<int>> pq;

        for (int val : arr) {
            pq.push(val);
        }

        int cost = 0;

        while (pq.size() > 1) {
            int a = pq.top(); pq.pop();
            int b = pq.top(); pq.pop();

            int sum = a + b;
            cost += sum;
            pq.push(sum);
        }

        return cost;
    }
};
