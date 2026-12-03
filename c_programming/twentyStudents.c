#include <stdio.h>

#define RESPONSES_SIZE 20
#define FREQUANCY_SİZE 6

int main(){

    int respons[RESPONSES_SIZE]={
        1,2,3,4,5,1,2,3,4,5,1,2,3,4,5,1,2,2,4,5
    };
    int frequancy[FREQUANCY_SİZE]={0};

    for (size_t i = 0; i < RESPONSES_SIZE; i++)
    {
        frequancy[respons[i]]+=1;
    }

    printf("responses   rating\n");

    for (size_t i = 1; i < FREQUANCY_SİZE; i++)
    {
        printf("  %d\t\t%d\n",i,frequancy[i]);

    }
    
    return 0;
}