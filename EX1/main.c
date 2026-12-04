#include <stdio.h>

typedef struct {
    char title[100];
    char author[100];
    int pages;
} book_t;

void printBook(book_t book)
{
    printf("Book Title: %s, Author: %s, Pages: %d\n",
           book.title, book.author, book.pages);
}

int main(void)
{
    book_t book;
    if (scanf(" %99[^\n] %99[^\n] %d", book.title, book.author, &book.pages) != 3) {
        return 1;
    }
    printBook(book);
}
