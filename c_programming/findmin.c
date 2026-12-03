#include <stdio.h>

int main(){
    int num=0,last=0;
    int curmin=0;
    int realmin=0;
    int count=0;


    printf("enter num :");
    scanf("%d",&num);
    realmin=num;

    while(num!=-1){
        ++count;
        if(count==1){
            curmin=num;
        }else if(last>num){
            curmin=num;
        }
        last=num;


        if (curmin<=realmin)
        {
            realmin=curmin;
        }
        printf("enter the number:");
        scanf("%d",&num);
        
    }
    printf("the minumum number : %d",realmin);


    return 0;
}