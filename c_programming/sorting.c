#include <stdio.h>

void selectionSort(int arr[],int size);
void bubbleSort(int arr[],int size);
void insertionSort(int arr[],int size);
void read(const int arr[],int size);

int main(){
int a[] = {39, 7, 52, 18, 3};
int b[] = {9, 4, 6, 2, 11, 1};
int c[] = {30, 10, 50, 20, 40, 5};
selectionSort(a, 5); read(a, 5);   // 3 7 18 39 52
bubbleSort(b, 6); read(b, 6);      // 1 2 4 6 9 11
insertionSort(c, 6); read(c, 6);   // 5 10 20 30 40 50
return 0;

    

}
void selectionSort(int arr[],int size){
    for (int i = 0; i < size; i++)
    {
        int small=i;
        for (int j = i+1; j < size; j++)
        {
            if (arr[j]<arr[small])
            {
                small=j;
            }
            
        }

        int temp=arr[i];
        arr[i]=arr[small];
        arr[small]=temp;
    
    }
    
}

void bubbleSort(int arr[],int size){
    for (int pass = 0; pass < size-1; pass++)
    {
        int change=0;
        for (size_t i = 0; i < size-1-pass; i++)
        {
            if (arr[i]>arr[i+1])
            {
                int temp=arr[i];
                arr[i]=arr[i+1];
                arr[i+1]=temp;
                change=1;
            }
            
        }
        if(!change){
            break;
        }
    }
    
}
void insertionSort(int arr[],int size){
    for(int i=1; i<size; i++){
        int key=arr[i];
        int j=i-1;
        while (j>=0 && arr[j]>key)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}

void read(const int arr[],int size){
    for (size_t i = 0; i <size; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    
}