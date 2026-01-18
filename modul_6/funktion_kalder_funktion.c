#include <stdio.h>

/* Funktioner der kan sendes som funktionspointere */
double half(double x) {
    return x / 2.0;
}

double add_one(double x) {
    return x + 1.0;
}

double square(double x) {
    return x * x;
}

/* multi_apply: kalder f n gange på s */
double multi_apply(double (*f)(double), int n, double s)
{
    double x = s;
    for (int i = 0; i < n; i++) {
        x = f(x);
    }
    return x;
}

/* multi_apply_2: kalder g og derefter f, n gange */
double multi_apply_2(double (*f)(double), double (*g)(double), int n, double s)
{
    double x = s;
    for (int i = 0; i < n; i++) {
        x = g(x);
        x = f(x);
    }
    return x;
}

int main(void)
{
    /* Test af multi_apply */
    double result1 = multi_apply(half, 4, 16.0);
    printf("multi_apply(half, 4, 16.0) = %.2f\n", result1);

    /* Flere tests */
    double result2 = multi_apply(add_one, 5, 0.0);
    printf("multi_apply(add_one, 5, 0.0) = %.2f\n", result2);

    /* Test af multi_apply_2 */
    double result3 = multi_apply_2(half, add_one, 3, 4.0);
    printf("multi_apply_2(half, add_one, 3, 4.0) = %.2f\n", result3);

    double result4 = multi_apply_2(square, half, 2, 8.0);
    printf("multi_apply_2(square, half, 2, 8.0) = %.2f\n", result4);

    return 0;
}
