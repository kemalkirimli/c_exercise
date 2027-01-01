#include <stdio.h>
#include <string.h>

int main(){
    char str[80];
    int i;

    printf("enrter name and surname ");
    gets(str);

    for ( i = 0; i <strlen(str); i++)
    {
        printf("%c",str[i]);
    }
    puts("");

    for ( i = 0; str[i]!='\0'; i++)
    {
         printf("%c",str[i]);
    }
    //gets kullanmak sağlıklı bir seçim değil
    
    
}