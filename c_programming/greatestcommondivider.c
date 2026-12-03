#include <stdio.h>

int gcd(int a,int b);
int mult(int a,int b);

int main(){
    int a,b;
    printf("Enter two values: ");
    scanf("%d %d",&a, &b);

    int g = gcd(a, b);
    int l = mult(a/g, b);

    printf("GCD: %d MULT: %d",g,l);
    return 0;

    return 0;
}
int gcd(int a,int b){
    if(b==0){
        return a;
    }

    return gcd(b,a%b);
}
int mult(int a,int b){
    if(b==0) return 0;

    return a+mult(a,b-1);
}