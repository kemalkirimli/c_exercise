#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_BOOKS 5
#define MAX_LENGHT 100

void listBooks( char *books[], int count);
void searchBook(char *books[], int count, char *query);

int main(){
    char *books[MAX_BOOKS]={
        "MATHEMATICS",
        "PHYSICS",
        "CHEMISTRY",
        "BIOLOGY",
        "HISTORY"
    };

    int bookCounts= MAX_BOOKS;
    int choice;
    char querry[MAX_LENGHT];

    while (1)
    {
        printf("\n=== Library Menu ===\n");
        printf("1. List Books\n");
        printf("2. Search Book\n");
        printf("3. Exit\n");
        printf("Your choice: ");
        scanf("%d", &choice);
        getchar();// clear the buffer

        switch (choice)
        {
        case 1:
            listBooks(books,bookCounts);
            break;
        case 2:
            printf("Enter the name of the book to search: ");
            fgets(querry, MAX_LENGHT, stdin);
            querry[strcspn(querry, "\n")] = 0; // remove newline

            for (size_t i = 0; querry[i] != '\0'; i++)
            querry[i] = toupper(querry[i]);  //toupper <ctype.h>

            searchBook(books, bookCounts, querry);
            break;
        case 3:
            printf("quitting");
            return 0;
        
        default:
            break;
        }
    }
}
void listBooks( char *books[],int count){
    printf("\nBOOKS IN LIB\n");
    for (int i = 0; i < count; i++)
    {
        printf("%d. %s\n",i+1,books[i]);
    }
}
void searchBook(char *books[],int count,char *querry){
    int found=0;
    for (int i = 0; i < count; i++)
    {
        if(strcmp(querry,books[i])==0){
            printf("books found:%s  (pos:%d)",books[i],i+1);
            found=1;
            break;
        }

    }
    if(!found){
        printf("not found");
    }
}


