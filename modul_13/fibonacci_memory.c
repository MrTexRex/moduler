#include <stdio.h>

#define MAX_N 46   /* Vi tester op til n = 45 */

/* Oprindelig (ineffektiv) rekursiv Fibonacci */
long fib_plain(long n)
{
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fib_plain(n - 1) + fib_plain(n - 2);
}

/* Memoiseret Fibonacci */
long fib_memo(long n)
{
    /* Statisk lokalt array til lagring af beregnede værdier */
    static long memo[MAX_N] = {0};
    static int initialized = 0;

    /* Initialisering én gang */
    if (!initialized) {
        for (int i = 0; i < MAX_N; i++)
            memo[i] = -1;
        memo[0] = 0;
        memo[1] = 1;
        initialized = 1;
    }

    /* Hvis værdien allerede er beregnet */
    if (memo[n] != -1)
        return memo[n];

    /* Ellers beregn og gem */
    memo[n] = fib_memo(n - 1) + fib_memo(n - 2);
    return memo[n];
}

int main(void)
{
    long i;

    printf("Oprindelig rekursiv Fibonacci:\n");
    for (i = 0; i <= 45; i++)
        printf("fib_plain(%2ld) = %ld\n", i, fib_plain(i));

    printf("\nMemoiseret Fibonacci:\n");
    for (i = 0; i <= 45; i++)
        printf("fib_memo (%2ld) = %ld\n", i, fib_memo(i));

    return 0;
}
