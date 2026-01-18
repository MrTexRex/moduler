#include <stdio.h>

void hours_minutes_seconds(int total_seconds,
                           int *hours,
                           int *minutes,
                           int *seconds);

int main(void)
{
    int h, m, s;
    int input = 3661;

    hours_minutes_seconds(input, &h, &m, &s);

    printf("%d sekunder = %d timer, %d minutter, %d sekunder\n",
           input, h, m, s);

    return 0;
}

void hours_minutes_seconds(int total_seconds,
                           int *hours,
                           int *minutes,
                           int *seconds)
{
    *hours = total_seconds / 3600;
    total_seconds = total_seconds % 3600;

    *minutes = total_seconds / 60;
    *seconds = total_seconds % 60;
}
