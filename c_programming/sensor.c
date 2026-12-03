#include <stdio.h>

int main(){
    int n=0;
    int num=0;
    int neg=0, pos=0,z=0;

    scanf("%d",&n);

    for (int i = 0; i <n; i++)
    {
        printf("enter:");
        scanf("%d",&num);
        if(num<0){
            neg++;
        }else if (num==0)
        {
            z++;
            
        }
        
        else{
            pos++;
        }
    }

    printf("pos:%d  neg:%d zero:%d",pos,neg,z);
    return 0;
    
}