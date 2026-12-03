#include <stdio.h>

int main(){
    int nom=0;
    float sum=0;
    int instll=0;
    printf("enter the month");
    scanf("%d",&nom);
    printf("enter the first payment");
    scanf("%d",&instll);
    int i=1;

    do
    {
      sum+=instll;
      instll*=1.1;
      i++;  
    } while (i<nom);

    printf("sum is::%f",sum);

    return 0;

}