#include <stdio.h>

int main(){
    int price,ID,sum;
    char code;
    int aCount,bCount,cCount;

    do
    {
        printf("ID::");
        scanf("%d",&ID);
        printf("code:");
        scanf(" %c", &code);
        printf("price:");
        scanf("%d",&price);
        sum+=price;

        switch (code)
        {
        case 'a':
            aCount++;
            break;
        case 'b':
            bCount++;
             break;
        case 'c':
            cCount++;
             break;
        
        default:
            printf("invalid code");
            break;
        }
    } while (ID!=-1);
    printf("total is %d",sum);
    printf("A:%d B:%d C:%d",aCount,bCount,cCount);
    return 0;
}