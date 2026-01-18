#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char title[80];
    int year;
    int university_text_book; /* 0 = no, 1 = yes */
} book;

static void print_book(const book *b)
{
    printf("Title: %s\n", b->title);
    printf("Year: %d\n", b->year);
    printf("University text book: %s\n\n", b->university_text_book ? "yes" : "no");
}

static void print_shelf(const book shelf[], int last)
{
    for (int i = 0; i <= last; i++) {
        print_book(&shelf[i]);
    }
}

/* --------- Comparatorer til qsort --------- */

static int cmp_title(const void *p1, const void *p2)
{
    const book *a = (const book *)p1;
    const book *b = (const book *)p2;
    return strcmp(a->title, b->title);
}

static int cmp_kind_and_year(const void *p1, const void *p2)
{
    const book *a = (const book *)p1;
    const book *b = (const book *)p2;

    /* Primær: skønlitteratur (0) før lærebog (1) */
    if (a->university_text_book != b->university_text_book) {
        return (a->university_text_book < b->university_text_book) ? -1 : 1;
    }

    /* Sekundær: år stigende */
    if (a->year < b->year) return -1;
    if (a->year > b->year) return 1;

    /* Tertiær (valgfri): titel for stabil “pæn” orden ved samme år */
    return strcmp(a->title, b->title);
}

/* --------- Sorteringsfunktioner (opgaven) --------- */

void sort_books_by_title(book shelf[], int last)
{
    qsort(shelf, (size_t)(last + 1), sizeof(book), cmp_title);
}

void sort_books_by_kind_and_year(book shelf[], int last)
{
    qsort(shelf, (size_t)(last + 1), sizeof(book), cmp_kind_and_year);
}

/* --------- Test --------- */

int main(void)
{
    book shelf[5] = {
        {"The C Programming Language", 1988, 1},
        {"Ditte Menneskebarn", 1917, 0},
        {"Problem Solving and Program Design in C", 2010, 1},
        {"Pelle Erobreren", 1910, 0},
        {"C by Dissection", 2001, 1}
    };
    int last = 4;

    printf("=== Original shelf ===\n\n");
    print_shelf(shelf, last);

    printf("=== Sorted by title ===\n\n");
    sort_books_by_title(shelf, last);
    print_shelf(shelf, last);

    printf("=== Sorted by kind (fiction first) and year ===\n\n");
    sort_books_by_kind_and_year(shelf, last);
    print_shelf(shelf, last);

    return 0;
}
