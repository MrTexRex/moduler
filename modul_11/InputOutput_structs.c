#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NAME_SIZE 100

struct person {
    char name[MAX_NAME_SIZE];
    int age;
    char sex;   /* 'm' eller 'f' */
};

/* Skriver én person til fil */
void print_person(struct person *p, FILE *ofp)
{
    fwrite(p, sizeof(struct person), 1, ofp);
}

/* Læser én person fra fil og returnerer pointer (eller NULL ved EOF) */
struct person *read_person(FILE *ifp)
{
    struct person *p = malloc(sizeof(struct person));
    if (!p)
        return NULL;

    if (fread(p, sizeof(struct person), 1, ifp) != 1) {
        free(p);
        return NULL;  /* EOF eller fejl */
    }

    return p;
}

int main(void)
{
    FILE *fp;

    /* Opret nogle personer */
    struct person p1 = {"Alice", 23, 'f'};
    struct person p2 = {"Bob", 31, 'm'};
    struct person p3 = {"Clara", 27, 'f'};

    /* Skriv personer til binær fil */
    fp = fopen("people.bin", "wb");
    if (!fp) {
        perror("fopen");
        return 1;
    }

    print_person(&p1, fp);
    print_person(&p2, fp);
    print_person(&p3, fp);

    fclose(fp);

    /* Læs personer fra binær fil */
    fp = fopen("people.bin", "rb");
    if (!fp) {
        perror("fopen");
        return 1;
    }

    struct person *p;
    while ((p = read_person(fp)) != NULL) {
        printf("Navn: %-10s Alder: %d Køn: %c\n",
               p->name, p->age, p->sex);
        free(p);
    }

    fclose(fp);

    return 0;
}
