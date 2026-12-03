#include <stdio.h>

int main(){
    int num=0,last=0;
    int count=0;
    int curStart=0, curlen=0;
    int bestStart=0, bestlen=0;

    printf("enter the number");
    scanf("%d",&num);

    while (num!=-1)
    {
        count++;

        if(count==1){
            curlen=1;
            curStart=1;
        }else if (last>num)
        {
            curlen++;
        }else{
            curStart=count;
            curlen=1;
        }

        last=num;

        if(bestlen<curlen){
            bestlen=curlen;
            bestStart=curStart;
        }

        printf("enter the number:");
        scanf("%d",&num);
        
    }

    printf("best start ind10ex:%d",bestStart);
    printf("end index:%d",bestlen+bestStart-1);
    


return 0;
}

    