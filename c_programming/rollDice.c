#include <stdio.h>
#include <stdlib.h>
#include <time.h>

enum Status{CONTUNİE , WON , LOST};

int rollDice(void);

int main(){
    srand(time(NULL));
    int  sum=rollDice();
    int mypoint=0;
    enum Status gameStatus= CONTUNİE;
    
    switch (sum)
    {
    case 7:
    case 11:
        gameStatus=WON;
        break;
    case 2:
    case 3:
    case 12:
       gameStatus=LOST;
       break;
    
    default:
        mypoint=sum;
        gameStatus= CONTUNİE;
        printf("my point is %d\n",mypoint);
        break;
    }

    while (gameStatus==CONTUNİE)
    {
        sum=rollDice();
        if (sum==mypoint)
        {
            gameStatus=WON;
        }else if (sum==7)
        {
            gameStatus=LOST;
        }
        
    }

    if(gameStatus==WON){
        printf("WON THE GAME");
    }else{
        printf("lost the game");
    }
    
    return 0;
}

int rollDice(){
    int die1= rand()%6 +1;
    int die2= rand()%6 +1;
    int sum= die1 + die2;

    printf("Player rolled %d + %d = %d\n", die1, die2, sum);
    return sum;
}