#include <iostream>
#include <vector>

using namespace std;
int partition(vector<int>& arr, int low, int high);
void quickSort(vector<int>& arr, int low, int high);


int partition(vector<int>& arr, int low, int high) {
  int pivot = arr[high]; // Picking last as pivot
  int i = (low - 1); // Index of smaller element

  for (int j = low; j <= high - 1; j++) {
  if (arr[j] < pivot) {  // If current element is smaller than pivot
  i++;
   swap(arr[i], arr[j]);
  }
  }

  swap(arr[i + 1], arr[high]);
  return i+1;
}
void quickSort(vector<int>& arr, int low, int high) {
 if (low < high) {
 int pi = partition(arr, low, high);
 quickSort(arr, low, pi - 1);
 quickSort(arr, pi + 1, high);
 }
}

int main() {
    vector<int> arr = {10, 7, 8, 9, 1, 5};
    quickSort(arr, 0, arr.size() - 1);

    for (int x : arr) cout << x << " ";   // 1 5 7 8 9 10
    return 0;
}

/*
 * Quick Sort
 *
 * Complexity
 *   Best/Avg Case: O(n log n)
 *   Worst Case:    O(n^2)
 *     Occurs if Pivot is always Min or Max (e.g., sorted array).
 *   Space: O(log n) (Recursion stack)
 *          O(n) in worst case
 *
 * Properties
 *   Stable:   No.
 *   In-Place: Yes.
 *
 * Verdict: Fastest general-purpose sort in practice.
 */