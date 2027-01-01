#include <stdio.h>

int main(){

    char str[80];
    int i=0;
    int c; //getchar kullanacaksan int kullanmam gerek
    // 79 karekter girilmesi alzım en fazla 

    while(i<79 && (c=getchar())!='\n' && c != EOF){
        str[i++]=c;
    }
    str[i]='\0';
    puts(str);
}