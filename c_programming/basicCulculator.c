#include <stdio.h>

int main(){
    int a=0,b=0;
    char ch;
    printf("enter the s c m d");
    scanf("%c",&ch);

    printf("enter the numbers");
    scanf("%d %d",&a,&b);

    switch (ch)
    {
    case 'S':
    case 's':
        printf("a+b=%d",a+b);
        break;
    case 'C':
    case 'c':
        printf("a-b=%d",a-b);
        break;
    case 'M':
    case 'm':
        printf("a*b=%d",a*b);
        break;
    case 'D':
    case 'd':
        printf("a/b=%d",a/b);
        break;
    
    default:
        break;
    }

    return 0;
}