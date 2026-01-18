#include <stdio.h>

/* Euclids algoritme (rekursiv) med gentagen restberegning.
   gcd(a,b) = gcd(b, a % b), og når b==0 er svaret a. */
int gcd_mod(int a, int b)
{
    if (b == 0)
        return a;
    return gcd_mod(b, a % b);
}

/* Euclids algoritme (rekursiv) med gentagen subtraktion.
   Hvis a==b er svaret a.
   Hvis a>b: gcd(a,b)=gcd(a-b,b)
   Hvis b>a: gcd(a,b)=gcd(a,b-a) */
int gcd_sub(int a, int b)
{
    if (a == b)
        return a;

    if (a > b)
        return gcd_sub(a - b, b);
    else
        return gcd_sub(a, b - a);
}

int main(void)
{
    int a = 48, b = 18;

    printf("gcd_mod(%d, %d) = %d\n", a, b, gcd_mod(a, b));
    printf("gcd_sub(%d, %d) = %d\n", a, b, gcd_sub(a, b));

    return 0;
}
