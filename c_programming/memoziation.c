#include <stdio.h>
int memo[100]={0};

int fib(int n){
    if(n<=1) return n;
    if(memo[n]!=0) return memo[n];
    return memo[n]=fib(n-1)+fib(n-2);
}

int main(){
    int n=0;
    scanf("%d",&n);
    printf("\n%d",fib(n));
    return 0;
}