// Print a word vertically using a string and pointer
#include <stdio.h>

int main()
{
    char str[] = "YTU AI";
    char *p;
    int i;
    p = str;

    for (i=0;str[i]!='\0';i++)
        printf("Using string (str): %c\t\tUsing pointer(p): %c\n",str[i],*(p+i));

    return 0;
}