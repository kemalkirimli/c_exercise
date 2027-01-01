#include <stdio.h>

int main(){

    int cap, occ;
    char str[40];
    char room[10];
    printf("data ");
    if(fgets(str,sizeof(str),stdin)==NULL) return 0;
    if(sscanf(str,"%10s %d %d",room,&cap,&occ) !=3) return 0;
    if( (cap < occ)) printf("Wrong Entry!!!");
    else printf("Room=%s Free Seats=%d\n", room, cap - occ);
    return 0;

}