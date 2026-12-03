#include <stdio.h>

int main(){
    char letter;
    printf("enter the letter:");
    scanf("%c",&letter);
    if(letter>='a'&& letter<='z'){
        printf("%c is a vovel",letter);
    }else if (letter>='A'&& letter<='Z')
    {
        printf("%c is a consanant",letter);

    }else{
        printf("you have to enter letter:::invalid type");
    }
    

    return 0;
}