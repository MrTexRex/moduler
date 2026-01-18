#include <stdio.h>

int main(void) {
    int n, c;
    int antal = 0;

    printf("Indtast et heltal n: ");
    scanf("%d", &n);

    printf("Indtast et ciffer c (0-9): ");
    scanf("%d", &c);

    for (int i = 1; i <= n; i++) {   // Gennemløb alle tal fra 1 til n
        int x = i;                   // kopi af tallet

        while (x > 0) {              // Tjek hvert ciffer i tallet
            if (x % 10 == c) {       // Matcher sidste ciffer?
                antal++;             // Så tæller vi det
                break;               // Vi stopper (tallet indeholder c)
            }
            x /= 10;                 // Fjern sidste ciffer
        }
    }

    printf("Der er %d tal fra 1 til %d, der indeholder cifferet %d.\n", antal, n, c);
    return 0;
}
