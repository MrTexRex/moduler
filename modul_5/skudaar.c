#include <stdio.h>

int isLeapYear(int year){
    int res;
    if (year % 400 == 0)
        res = 1;
    else if (year % 100 == 0)
        res = 0;
    else if (year % 4 == 0)
        res = 1;
    else
        res = 0;
    return res;
}

int isLeapYear_logic(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main(void) {
    int same = 1;

    for (int year = 1900; year <= 2100; year++) {
        int a = isLeapYear(year);
        int b = isLeapYear_logic(year);

        if (a != b) {
            printf("FORSKEL ved år %d: %d vs %d\n", year, a, b);
            same = 0;
        }
    }

    if (same) {
        printf("Begge funktioner giver samme resultat for alle aar 1900 til 2100.\n");
    }

    return 0;
}
