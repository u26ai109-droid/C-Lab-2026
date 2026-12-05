#include <stdio.h>

struct Book {
    char title[100];
    char author[100];
    float price;
};


struct Book readBook() {
    struct Book b;
    
    printf("Enter Book Title: ");
    scanf(" %[^\n]", b.title); 
    printf("Enter Author Name: ");
    scanf(" %[^\n]", b.author);
    
    printf("Enter Book Price: ");
    scanf("%f", &b.price);
    
    return b;
}


void displayBook(struct Book b) {
    printf("\n--- Book Information ---\n");
    printf("Title  : %s\n", b.title);
    printf("Author : %s\n", b.author);
    printf("Price  : %.2f\n", b.price);
}

int main() {
    struct Book myBook;
    

    myBook = readBook();
    
    displayBook(myBook);
    
    return 0;
}