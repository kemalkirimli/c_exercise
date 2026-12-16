#include <iostream>

using namespace std;

void swap(int &a, int &b);
void BubbleSort(int arr[],int n);
void SelectionSort(int arr[],int n);
void InsertionSort(int arr[],int n);
void ShellSort(int arr[],int n);

int main(){
    return 0;
}
void swap(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
}

void BubbleSort(int arr[],int n){
    bool swapped;
    for (int i = 0; i < n-1; i++)
    {
        swapped =false;
        for (int j = 0; j < n-1-i; j++)
        {
            if (arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                swapped= true;
            }
            
        }

        if (!swapped) break;
        
 
    }

/*
 * Bubble Sort
 *
 * Complexity
 *   Worst Case:   O(n^2)  (Reverse sorted)
 *   Average Case: O(n^2)
 *   Best Case:    O(n)    (Already sorted, thanks to swapped flag)
 *   Space:        O(1)    (In-place, only a temp variable for swap)
 *
 * Properties
 *   Stable:   Yes
 *   In-place: Yes
 *
 * Verdict: Very slow. Only good for teaching or extremely
 *          small/nearly sorted data.
 */

    

}

void SelectionSort(int arr[],int n){
    for (int i = 0; i < n-1; i++)
    {
        int minIdx=i;
        for (int j = i+1; j < n; j++)
        {
            if (arr[j]<arr[minIdx])
            {
                minIdx=j;
            }
            
        }
        // Swap found min with first element
        swap(arr[minIdx],arr[i]);
    }

/*
 * Selection Sort
 *
 * Complexity
 *   Time:  O(n^2)  (Always! Even if sorted)
 *   Space: O(1)    (In-place)
 *
 * Properties
 *   Stable: No (Swapping can jump over elements)
 *     Example: [5(a), 5(b), 1]
 *       Min is 1. Swap 5(a) with 1 -> [1, 5(b), 5(a)]
 *       5(a) is now after 5(b).
 *
 * Verdict: Good when writes are expensive
 *          (it does at most n-1 swaps).
 */
    
}
void InsertionSort(int arr[],int n){
    for (int i = 1; i < n; i++)
    {
        int key=arr[i];
        int j=i-1;


        // Shift elements greater than key
        // to make space fo
        while (j>=0 && arr[j]>key)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
/*
 * Insertion Sort
 *
 * Complexity
 *   Worst Case:   O(n^2)  (Reverse sorted)
 *   Average Case: O(n^2)
 *   Best Case:    O(n)    (Already sorted - while loop condition
 *                          fails immediately)
 *   Space:        O(1)    (In-place, only 'key' is extra)
 *
 * Properties
 *   Stable:   Yes
 *   Adaptive: Yes
 *
 * Verdict: Adaptive. Excellent for small arrays (n < ~20)
 *          or nearly sorted data.
 */
}


void ShellSort(int arr[],int n){
    for(int gap=n/2;gap>0; gap/=2){

        for(int i=gap;i<n;i++){
            int temp=arr[i];
            int j;
            for (j=i;j>=gap &&arr[j-gap]>temp; j-=gap)
            {
                arr[j]=arr[j-gap];
                arr[j]= temp;
            }
            
        }
    }

/*
 * Shell Sort
 *
 * Complexity
 *   Depends heavily on the Gap Sequence.
 *   Original (N/2):  Worst Case O(n^2)
 *   Knuth's Gap:     O(n^1.5)   (gaps: 1, 4, 13, 40, ...)
 *   Sedgewick's Gap: O(n^4/3)   (gaps: 1, 8, 23, 77, ...)
 *   Space:           O(1)       (In-place, only 'temp' is extra)
 *
 * Properties
 *   Stable: No (Long distance swaps jump over elements)
 *
 * Verdict: Much faster than Insertion Sort for medium arrays.
 */

}



