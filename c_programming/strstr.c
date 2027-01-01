
#include <stdio.h>
#include <string.h>


int main()
{
    char line[80];
    printf("Sentence: ");
    gets(line); //entera basana kadar ne yazıldıysa okur boşluklar dahil. scanf de ise boşluk görünce durur.

    char *p = strstr(line,"day"); //strstr bir yazının içinde başka yazıyı arar. bulursa ilk eşleşmenin başladığı adresi döndürür.
    int count = 0;
    while (p != NULL) {
        strncpy(p, "fun", 3); // strcpy cuts end so that is why we use strncpy
        p = strstr(p,"day"); // aradığı şeyi bulamazsa null döndürüyor
        count++;
    }
    puts(line);
    printf("%d",count);
    return 0;
}