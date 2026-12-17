#include <iostream>
#include <vector>

using namespace std;

void heapify(vector<int>& arr,int n, int i);
void heapSort(vector<int>& arr);

void heapify(vector<int>& arr,int n, int i){
    int largest=i;
    int l= 2*i+1;  //left child
    int r=2*i+2;   //right child
    if(l<n && arr[l]>arr[largest])  largest=l;
    if(r<n && arr[r]>arr[largest])  largest=r;
    if(largest!=i){
        swap(arr[i],arr[largest]);
        heapify(arr, n ,largest);
    }

}
void heapSort(vector<int>& arr){
    int n= arr.size();

    for(int i=n/2-1;i>=0;i--) heapify(arr,n,i);
    
    // Extract element from heap one by one
    for (int i = n - 1; i > 0; i--) {
      swap(arr[0], arr[i]); // Move root to end
      heapify(arr,i,0);
    }
}
int main() {
    vector<int> arr = {4, 10, 3, 5, 1};
    heapSort(arr);
    for (int x : arr) cout << x << " ";   // 1 3 4 5 10
    return 0;
}
/*
 * Heap Sort
 *
 * Complexity
 *   Time: O(n log n)  (Best, Average and Worst - always)
 *     Build heap: O(n)
 *     n extractions x O(log n) heapify each
 *   Space: O(1)  (In-place, no extra array)
 *
 * Properties
 *   Stable:   No (Swapping root with last element jumps over elements)
 *   In-Place: Yes
 *
 * Verdict: Guaranteed O(n log n) like Merge Sort, but without
 *          extra memory. Usually slower than Quick Sort in practice.
 */