#include <stdio.h>

int main(){
    int num=0;
    int i=0;
    printf("enter five number\n:");

    while (i<5)
    {
        scanf("%d",&num);
        for (int i = 0; i < num; i++)
        {
            printf("*");
        }
        printf("\n");
        
        ++i;
    }
    
}