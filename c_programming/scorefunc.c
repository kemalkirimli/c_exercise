#include <stdio.h>

int read_score();
int add_bonus(int score);
void show_score(int score);

int main(){
    int orig= read_score();
    int update= add_bonus(orig);
    printf("old number %d",orig);
    show_score(update);
    return 0;
}

int read_score(){
    int score;
    printf("enter the score");
    scanf("%d",&score);
    return score;
}

int add_bonus(int score){
    score+=5;
    if(score>100){
        score=100;
    }
    return score;

}
void show_score(int score){
    printf(" %d ",score);
}