// Online C compiler to run C program online
#include <stdio.h>

int main() {
    char title[100], author[100], category[50];
    char column;

    printf("Enter Book Title: ");
    scanf(" %[^\n]", title);    

    printf("Enter Author Name: ");
    scanf(" %[^\n]", author);   

    printf("Enter Category (Knowledgeable / Storytelling / Biographies / Magazines / Comics): ");
    scanf(" %[^\n]", category);  

    
    if (category[0] == 'K' || category[0] == 'k') {
        column = 'A';
    }
    else if (category[0] == 'S' || category[0] == 's') {
        column = 'B';
    }
    else if (category[0] == 'B' || category[0] == 'b') {
        column = 'C';
    }
    else if (category[0] == 'M' || category[0] == 'm') {
        column = 'D';
    }
    else if (category[0] == 'C' || category[0] == 'c') {
        column = 'E';
    }
    else {
        column = 'F';
    }

    printf("\n--- BOOK DETAILS ---\n");
    printf("Title: %s\n", title);
    printf("Author: %s\n", author);
    printf("Category: %s\n", category);
    printf("column: %c\n", column);

    return 0;
}


