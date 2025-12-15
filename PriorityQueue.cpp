#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){
    priority_queue<int> maxHeap; // MAX HEAP by default
    priority_queue<int, vector<int>, greater<int>> minHeap; // MIN HEAP
    maxHeap.push(10);
    maxHeap.push(5);
    maxHeap.push(20);
    cout << "Max Heap Top: " << maxHeap.top() << endl; // 20
    maxHeap.pop();
    cout << "Max Heap Top after pop: " << maxHeap.top() << endl;
    minHeap.push(10);
    minHeap.push(5);    
    minHeap.push(20);
    cout << "Min Heap Top: " << minHeap.top() << endl; // 5
    minHeap.pop();
    cout << "Min Heap Top after pop: " << minHeap.top() << endl;
    return 0;
}