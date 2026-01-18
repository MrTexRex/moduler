#include <stdio.h>

int main(void){
    //There are 9,870 people in a town whose population increases by 10% each
    //year. Write a loop that displays the annual population and determines how
    //many years (count_years) it will take for the population to surpass 30,000.

    double Population = 9870;
    int count_year = 0;

    while(Population <= 30000){
        count_year++;
        Population = Population * 1.10;

        printf("Year: %d, Population: %.0f\n", count_year, Population);
    }

    printf("it took %d years for the Population to reach 30000 people\n", count_year);

    return 0;
}