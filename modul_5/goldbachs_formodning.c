#include <stdio.h>

/* Returnerer 1 hvis x er primtal, ellers 0 */
int is_prime(int x) {
    if (x < 2) return 0;
    if (x == 2) return 1;
    if (x % 2 == 0) return 0;

    for (int d = 3; d * d <= x; d += 2) {
        if (x % d == 0) return 0;
    }
    return 1;
}

/* Returnerer 1 hvis n kan skrives som sum af to ULIGE primtal, ellers 0.
   Hvis pair_out != NULL, gemmes et eksempelpar i pair_out[0], pair_out[1]. */
int check_goldbach_variant(int n, int pair_out[2]) {
    /* Påstanden gælder kun for lige n > 6 */
    if (n <= 6 || (n % 2 != 0)) return 0;

    /* i skal være et ulige primtal, så start ved 3 og hop med 2 */
    for (int i = 3; i <= n / 2; i += 2) {
        int j = n - i;          /* så i + j = n */
        if (j % 2 == 0) continue; /* j skal også være ulige */

        if (is_prime(i) && is_prime(j)) {
            if (pair_out) {
                pair_out[0] = i;
                pair_out[1] = j;
            }
            return 1;
        }
    }
    return 0;
}

int main(void) {
    int low = 7;
    int high = 2000000;

    /* Start fra første lige tal > 6 og indenfor intervallet */
    int start = low;
    if (start <= 6) start = 8;
    if (start % 2 != 0) start++;  /* gør den lige */

    for (int n = start; n <= high; n += 2) {
        int pair[2];
        if (!check_goldbach_variant(n, pair)) {
            printf("MODEKSEMPEL FUNDET: %d kan ikke skrives som sum af to ulige primtal.\n", n);
            return 0;
        }

        /* Hvis du vil se et eksempel for hvert n, kan du printe:
        printf("%d = %d + %d\n", n, pair[0], pair[1]);
        */
    }

    printf("Ingen modeksempel fundet i intervallet [%d, %d] for lige tal > 6.\n", low, high);
    return 0;
}
