#include <stdio.h>

int main() {
    char title[100], author[100], category[50];
    char grade;

    printf("Enter Book Title: ");
    scanf(" %[^\n]", title);    

    printf("Enter Author Name: ");
    scanf(" %[^\n]", author);   

    printf("Enter Category (Knowledgeable / Storytelling / Biographies / Magazines / Comics): ");
    scanf(" %[^\n]", category);  

    
    if (category[0] == 'K' || category[0] == 'k') {
        grade = 'A';
    }
    else if (category[0] == 'S' || category[0] == 's') {
        grade = 'B';
    }
    else if (category[0] == 'B' || category[0] == 'b') {
        grade = 'C';
    }
    else if (category[0] == 'M' || category[0] == 'm') {
        grade = 'D';
    }
    else if (category[0] == 'C' || category[0] == 'c') {
        grade = 'E';
    }
    else {
        grade = 'F';
    }

    printf("\n--- BOOK DETAILS ---\n");
    printf("Title: %s\n", title);
    printf("Author: %s\n", author);
    printf("Category: %s\n", category);
    printf("Grade: %c\n", grade);

    return 0;
}



