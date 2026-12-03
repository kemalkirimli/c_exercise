#include <stdio.h>

int main(){
    int n=0;
    int val=0;
    int max_val;
    int count=0;
    int sum=0;
    float mean;
    scanf("%d",&n);

    for (int i = 0; i <n; i++)
    {
        printf("enter the number:");
        scanf("%d",&val);
        if(val==999){
            break;
        }
        if(val<0){
            continue;
        }
        count++;
        sum+=val;
        if(count==1){
            max_val=val;
        }else if (val>max_val)
        {
            max_val=val;;
        }
    }
    mean=(float)sum/count;
    printf("sum =%d mean=%f max_val=%d ",sum,mean,max_val);
    return 0;
    
}