#include <iostream>
#include <vector>
using namespace std;
class Solution {
  public:
    void heapify(vector<int>& c, int n, int i) {
        int largest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if (left < n && c[left] > c[largest])
            largest = left;

        if (right < n && c[right] > c[largest])
            largest = right;

        if (largest != i) {
            swap(c[i], c[largest]);
            heapify(c, n, largest);
        }
    }

    vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
        vector<int> c;

        // 1️⃣ merge both vectors
        for (int x : a) c.push_back(x);
        for (int x : b) c.push_back(x);

        int size = n + m;

        // 2️⃣ build max heap
        for (int i = size/2 - 1; i >= 0; i--) {
            heapify(c, size, i);
        }

        return c;
    }
};
