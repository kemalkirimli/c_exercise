#include <stdio.h>

int sum_of_digit(int number);

int main(){
    int num=0,sum=0;
    printf("enter the number::");
    scanf("%d",&num);
    sum=sum_of_digit(num);
    printf("sum is :::%d",sum);
    return 0;
}

int sum_of_digit(int number){
    if(number>0){
        return number%10+sum_of_digit(number/10);
    }else{
        return 0;
    }

}