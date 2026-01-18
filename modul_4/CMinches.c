#include <stdio.h>

int main(void){

    double cm_start, inches_start;
    double cm_end, inches_end;
    double cm, inches;
    int i;
    double j;

    printf("Enter the smallest cm and biggest cm you want converted\n");
    scanf("%lf %lf", &cm_start, &cm_end);

    if(cm_start > cm_end){
        printf("Start value must be bigger than end value\n");
        return 1;
    }

    inches_start = cm_start * 0.3937;
    inches_end = cm_end * 0.3937;

    printf("%.1lf cm = %.3lf inches\n", cm_start, inches_start);

    for(i = cm_start; i < cm_end; i++){
        if(i % 10 == 0.0){
            j = i * 0.3937;
            printf("%d cm = %.3lf inches\n", i, j);
        }
    }

    printf("%.1lf cm = %.3lf inches\n", cm_end, inches_end);

    return 0;
}