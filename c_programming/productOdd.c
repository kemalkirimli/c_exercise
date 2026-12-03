#include <stdio.h>

int main(){
    int num=1;
    int a=0;
    scanf("%d",&a);
    for (int i = 1; i<=a; i++)
    {
        if (i%2!=0)
        {
            num*=i;
        }
    }

    printf("the product of odd numbers: %d",num);
    

    return 0;
}