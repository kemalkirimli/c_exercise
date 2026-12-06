/*

*/

#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

void draw(const int board[][SIZE]) {
    int row, col;
    for (row = 0; row < SIZE;row++)
    {
        for (col = 0; col < SIZE; col++)
        {
            if (board[row][col] == 1) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
}


int main(void)
{
    int board[SIZE][SIZE] = {0};
    int row,col;
    while(1)
    {
        system("cls");
        draw(board);
        printf("Pixel (row,col): ");
        scanf("%d %d",&row,&col);

        if (row < 1 || col < 1) return 0;
        if (row > SIZE || col > SIZE) continue;

        board[row-1][col-1] = 1;
    }
}