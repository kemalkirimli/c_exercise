#include <stdio.h>

int main(){
    int aCount=0;
    int bCount=0;
    int cCount=0;
    int dCount=0;
    int fCount=0;

    printf("enter the grade:\n");
    char grade;

    while((grade=getchar()) != -1){

        switch (grade)
        {
        case 'A':
        case 'a':
            ++aCount;
            break;
        case 'B':
        case 'b':
            ++bCount;
            break;
        case 'C':
        case 'c':
            ++cCount;
            break;
        case 'D':
        case 'd':
            ++dCount;
            break;
        case 'F':
        case 'f':
            ++fCount;
            break;
        case '\n': // ignore newlines,
        case '\t': // tabs,
        case ' ': // and spaces in input
          break;
        default:
         printf("invalid\n");
         printf("enter the new grade:\n");
         break;
        }

    }

    printf("A:%d\n",aCount);
    printf("B:%d\n",bCount);
    printf("C:%d\n",cCount);
    printf("D:%d\n",dCount);
    printf("F:%d",fCount);

    
    return 0;
}