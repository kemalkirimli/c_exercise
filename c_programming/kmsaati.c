#include <stdio.h>

int main(){
    int count=0;
    scanf("%d",&count);

    for (int a = count-1; a > 0; a--)
    {
            for (int b = 0; b < count - a; b++)
        {
            printf(" ");
        }

            for (int c =0; c < 2*a - 1; c++)
        {
            printf("*");
        }
        printf("\n");
    }
    for (int a =2; a <count; a++)
    {
            for (int b = 0; b < count - a; b++)
        {
            printf(" ");
        }

        for (int c = 0; c < 2*a - 1; c++)
        {
            printf("*");
        }
        printf("\n");
    }
    

    return 0;
}