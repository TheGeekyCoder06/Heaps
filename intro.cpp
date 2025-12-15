#include <iostream>
#include <vector>
using namespace std;

/* ================= MAX HEAP ================= */

class MaxHeap
{
    vector<int> heap;

public:
    // INSERT → Heapify UP
    void insert(int val)
    {
        heap.push_back(val);
        int i = heap.size() - 1;

        while (i > 0 && heap[(i - 1) / 2] < heap[i])
        {
            swap(heap[i], heap[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
    }

    // DELETE ROOT → Heapify DOWN
    void deleteRoot()
    {
        if (heap.empty())
            return;

        heap[0] = heap.back();
        heap.pop_back();

        int i = 0, n = heap.size();
        while (true)
        {
            int largest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < n && heap[left] > heap[largest])
                largest = left;
            if (right < n && heap[right] > heap[largest])
                largest = right;

            if (largest == i)
                break;

            swap(heap[i], heap[largest]);
            i = largest;
        }
    }

    void printHeap()
    {
        for (int x : heap)
            cout << x << " ";
        cout << endl;
    }

    void heapSort(vector<int> &arr) // TC -> O(n log n)
    {
        int size = arr.size();
        while (size > 1)
        {
            swap(arr[0], arr[size - 1]);
            size--;
            heapifyDownMax(arr, 0, size);
        }
    }
};

/* ================= HEAPIFY HELPERS ================= */

// Heapify Down (MAX HEAP)
void heapifyDownMax(vector<int> &arr, int i, int n)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;
    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i)
    {
        swap(arr[i], arr[largest]);
        heapifyDownMax(arr, largest, n);
    }
}

// Build MAX Heap → O(n)
void buildMaxHeap(vector<int> &arr)
{
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--)
        heapifyDownMax(arr, i, n);
}

/* ================= MIN HEAP ================= */

// Heapify Down (MIN HEAP)
void heapifyDownMin(vector<int> &arr, int i, int n)
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest])
        smallest = left;
    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i)
    {
        swap(arr[i], arr[smallest]);
        heapifyDownMin(arr, smallest, n);
    }
}

// Build MIN Heap → O(n)
void buildMinHeap(vector<int> &arr)
{
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--)
        heapifyDownMin(arr, i, n);
}

/* ================= MAIN ================= */

int main()
{
    // MaxHeap class demo
    MaxHeap mh;
    mh.insert(10);
    mh.insert(20);
    mh.insert(5);
    mh.insert(15);
    mh.insert(30);

    mh.printHeap(); // 30 20 5 10 15

    mh.deleteRoot();
    mh.printHeap(); // 20 15 5 10

    // Build Max Heap from array
    vector<int> arr1 = {3, 5, 1, 10, 2};
    buildMaxHeap(arr1);
    for (int x : arr1)
        cout << x << " ";
    cout << endl;

    // Build Min Heap from array
    vector<int> arr2 = {3, 5, 1, 10, 2};
    buildMinHeap(arr2);
    for (int x : arr2)
        cout << x << " ";
    cout << endl;

    return 0;
}
