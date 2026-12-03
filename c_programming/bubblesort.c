#include <stdio.h>

#define SIZE 9

int main()
{
    int array[SIZE] =
        {2, 45, 12, 33, 76, 23, 11, 34, 56, 18};

    for (size_t i = 0; i < SIZE; i++)
    {
        printf("%d ",array[i]);
    }
    puts("");

    for (int pass = 0; pass < SIZE; pass++)
    {
        for (size_t i = 0; i < SIZE; i++)
        {
            if (array[i] > array[i + 1])
            {
                int temp = array[i];
                array[i]=array[i+1];
                array[i+1]=temp;
            }
        }
    }

    for (size_t i = 0; i < SIZE; i++)
    {
        printf("%d ",array[i]);
    }
    

    return 0;
}