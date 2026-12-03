#include <stdio.h>
int main(){
    int a=10;


    for (int row = 0; row < 10; row++)
    {
        for (int j=0; j<a; j++)
        {
            printf("*");
        }
        printf("\n");
        a--;
        
    }
    


    return 0;
}