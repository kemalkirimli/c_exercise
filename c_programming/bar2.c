#include <stdio.h>
#define SIZE 5
int main(){
    int arr[SIZE]={10,22,14,21,5};
    printf("%s%13s%17s\n", "Element", "Value", "Bar Chart");
    for (size_t i = 0; i < SIZE; ++i) {
    printf("%7zu%13d%8s", i, arr[i], "");
    
    for (int j = 0; j < arr[i]; j++)
    {
        printf("%c", '*');
    }
    printf("\n");
 }
    
 return 0;

}