#include <stdio.h>

enum weekday {sunday, monday, tuesday, wednesday, thursday,
              friday, saturday};
typedef enum weekday weekday;

struct date {
    weekday day_of_week;
    int day;
    int month;
    int year;
};
typedef struct date date;

int date_before(date d1, date d2);

int main(void){

    date today = {saturday, 5, 11, 2006};
    date tomorrow = {sunday, 6, 11, 2016};

    if(date_before(today, tomorrow))
        printf("OK\n");
    else printf("Problems\n");

    return 0;
}

// is date d1 less than date d2?
int date_before(date d1, date d2){
    return
        (d1.year < d2.year) ||
        //hvis år er det samme, tjekker den måned
        (d1.year == d2.year && d1.month < d2.month) ||
        //hvis år og måned er de samme, så tjekker den for dagen.
        (d1.year == d2.year && d1.month == d2.month && d1.day < d2.day);
}