#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100

struct Book {
    char title[100];
    char author[100];
    char category[50];
    char grade;
    int priority;
};

// Function to assign grade and priority based on category
void assignGrade(struct Book *b) {
    if (strcmp(b->category, "Knowledgeable") == 0) {
        b->grade = 'A';
        b->priority = 1;
    } else if (strcmp(b->category, "Storytelling") == 0) {
        b->grade = 'B';
        b->priority = 2;
    } else if (strcmp(b->category, "Biographies") == 0) {
        b->grade = 'C';
        b->priority = 3;
    } else if (strcmp(b->category, "Magazines") == 0) {
        b->grade = 'D';
        b->priority = 4;
    } else if (strcmp(b->category, "Comics") == 0) {
        b->grade = 'E';
        b->priority = 5;
    } else {
        b->grade = 'F';
        b->priority = 6;
    }
}

// Sort books by priority (ascending)
void sortBooks(struct Book books[], int n) {
    struct Book temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (books[j].priority > books[j + 1].priority) {
                temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }
}

// Display books
void displayBooks(struct Book books[], int n) {
    printf("\nLibrary Book List (Sorted by Priority):\n");
    printf("Title\t\tAuthor\t\tCategory\tGrade\n");
    for (int i = 0; i < n; i++) {
        printf("%-15s %-15s %-15s %c\n", books[i].title, books[i].author, books[i].category, books[i].grade);
    }
}

int main() {
    struct Book books[MAX_BOOKS];
    int n;

    printf("Enter number of books: ");
    scanf("%d", &n);
    getchar(); // consume newline

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Book %d:\n", i + 1);
        printf("Title: ");
        fgets(books[i].title, sizeof(books[i].title), stdin);
        books[i].title[strcspn(books[i].title, "\n")] = '\0';

        printf("Author: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Category (Knowledgeable/Storytelling/Biographies/Magazines/Comics): ");
        fgets(books[i].category, sizeof(books[i].category), stdin);
        books[i].category[strcspn(books[i].category, "\n")] = '\0';

        assignGrade(&books[i]);
    }

    sortBooks(books, n);
    displayBooks(books, n);

    return 0;
}


