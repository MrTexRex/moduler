#include <stdio.h>
#include <math.h>
#include <float.h>

/*
  Newtons metode til kvadratrod:
    x_{n+1} = 0.5 * (x_n + a / x_n)

  Håndtering af negativt input:
    Returnerer NAN (Not-a-Number), ligesom sqrt typisk gør for negative tal.
*/
double my_sqrt(double a) {
    if (a < 0.0) {
        return NAN;
    }
    if (a == 0.0) {
        return 0.0;
    }

    /* Startgæt: a (fint for a >= 1), ellers 1 (fint for 0 < a < 1) */
    double x = (a >= 1.0) ? a : 1.0;

    /* Stopkriterium: relativ ændring er meget lille */
    const double eps = 1e-12;

    for (int iter = 0; iter < 1000; iter++) {
        double next = 0.5 * (x + a / x);

        /* Stop når ændringen er lille ift. størrelsen */
        if (fabs(next - x) <= eps * fmax(1.0, fabs(next))) {
            return next;
        }

        x = next;
    }

    /* Hvis den (mod forventning) ikke konvergerer hurtigt nok */
    return x;
}

int main(void) {
    printf("%5s %20s %20s %20s\n", "a", "my_sqrt(a)", "sqrt(a)", "diff");
    printf("-------------------------------------------------------------------------------\n");

    for (int i = 0; i <= 25; i++) {
        double a = (double)i;
        double ms = my_sqrt(a);
        double ss = sqrt(a);

        /* diff giver mening for ikke-NaN */
        double diff = ms - ss;

        printf("%5.1f %20.15f %20.15f %20.15e\n", a, ms, ss, diff);
    }

    return 0;
}
