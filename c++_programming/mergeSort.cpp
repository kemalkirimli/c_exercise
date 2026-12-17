#include <iostream>
#include <vector>


using namespace std;

void merge(vector<int>& arr, int l, int m, int r);
void MergeSort(vector<int>& arr, int l, int r);


void merge(vector<int>& arr, int l, int m, int r){
    int n1= m-l+1;
    int n2= r-m;
    vector<int> L(n1),R(n2);

    for (int i = 0; i <n1; i++) L[i]= arr[l+i];
    for (int j = 0; j < n2; j++) R[j]=arr[m+1+j];
    int i=0, j=0,k=l;
    while (i<n1 && j<n2)
    {
        if(L[i]<=R[j]) arr[k++]=L[i++] ;
        else arr[k++]=R[j++];
    }
    while (i<n1) arr[k++]=L[i++];
    while(j<n2) arr[k++]=R[j++];
}

void MergeSort(vector<int>& arr,int l,int r){
    if(l>=r) return;
    int m = l + (r - l) / 2;
    MergeSort(arr,l,m);
    MergeSort(arr,m+1,r);
    merge(arr,l,m,r);
}
/*
 * Merge Sort
 *
 * Complexity
 *   Time: O(n log n)  (Best, Average and Worst - always the same)
 *     Splitting: log n levels   (array is halved each time)
 *     Merging:   O(n) per level (every element is copied once)
 *   Space: O(n)
 *     Requires auxiliary array for merging.
 *     Not in-place.
 *
 * Properties
 *   Stable: Yes (if merge logic respects order, i.e. uses <=)
 *   Pros: Guaranteed performance, parallelizable, good for Linked
 *         Lists (no random access needed).
 *   Cons: Memory usage.
 */
