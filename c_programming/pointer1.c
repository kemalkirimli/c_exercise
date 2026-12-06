#include <stdio.h>
#include <math.h>
void cubeofvar(int *nPtr); //function prototype

int main(){
    int number;
    printf("enter the number: ");
    scanf("%d",&number);

    printf("The original value of number is %d\n", number);
    cubeofvar(&number); //pass address of number
    printf("The new value of number is %d", number);

}
void cubeofvar(int *nPtr){
    *nPtr=pow(*nPtr,3);
}