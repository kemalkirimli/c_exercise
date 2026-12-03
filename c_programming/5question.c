#include <stdio.h>

int main(){
    int q=5;
    int ans=0;
    int atm=0,points;

    for (int i = 1; i <=q; i++)
    {
        do
        {
            printf("%d+%d=",i,i);
            scanf("%d",&ans);
            atm++;
            
            
        } while (ans!=2*i&&atm<2);
        if(ans==2*i){
            points+= 3-atm;
            printf("ok");
        }
        
    }
    printf("points::%d",points);
    




    return 0;
}