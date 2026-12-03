#include <stdio.h>



int main(){
    int sm=10,me=20,la=30;
    int qua;
    float price;
    char size;

    printf("enter the quantitiy");
    scanf("%d",&qua);
    printf("enter the size:");
    scanf(" %c", &size);

    switch (size)
    {
    case 's':
    case 'S':
        price=sm*qua;
        break;
    case 'm':
    case 'M':
         price=qua*me;
         break;
    case 'l':
    case 'L':
         price=qua*la;
         break;
    default:
        break;
    }
    if(qua>5){
        price*=0.9;
    }
    printf("price is %f",price);

    return 0;
}