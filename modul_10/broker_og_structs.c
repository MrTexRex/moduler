#include <stdio.h>

/* Struktur for en positiv brøk */
typedef struct {
    unsigned int num;  /* tæller */
    unsigned int den;  /* nævner */
} fraction;

/* Euclids algoritme (givet i opgaven) */
unsigned int gcd(unsigned int large, unsigned int small)
{
    unsigned int remainder;
    while (small > 0) {
        remainder = large % small;
        large = small;
        small = remainder;
    }
    return large;
}

/* Opret en brøk og forkort den */
fraction make_fraction(unsigned int num, unsigned int den)
{
    fraction f = { num, den };

    if (f.num == 0) {
        f.den = 1;
        return f;
    }

    unsigned int g = gcd(f.num, f.den);
    f.num /= g;
    f.den /= g;
    return f;
}

/* Forkort en brøk mest muligt (in-place) */
void reduce_fraction(fraction *f)
{
    if (f->num == 0) {
        f->den = 1;
        return;
    }

    unsigned int g = gcd(f->num, f->den);
    f->num /= g;
    f->den /= g;
}

/* Udskriv en brøk */
void print_fraction(fraction f)
{
    printf("%u/%u", f.num, f.den);
}

/* Gang en brøk med et heltal */
fraction multiply_fraction_int(fraction f, unsigned int k)
{
    f.num *= k;
    reduce_fraction(&f);
    return f;
}

/* Gang to brøker */
fraction multiply_fractions(fraction a, fraction b)
{
    fraction result;
    result.num = a.num * b.num;
    result.den = a.den * b.den;
    reduce_fraction(&result);
    return result;
}

/* Læg to brøker sammen */
fraction add_fractions(fraction a, fraction b)
{
    fraction result;
    result.num = a.num * b.den + b.num * a.den;
    result.den = a.den * b.den;
    reduce_fraction(&result);
    return result;
}

/* Testprogram */
int main(void)
{
    fraction f1 = make_fraction(2, 4);   /* forkortes til 1/2 */
    fraction f2 = make_fraction(3, 5);

    printf("f1 = ");
    print_fraction(f1);
    printf("\n");

    printf("f2 = ");
    print_fraction(f2);
    printf("\n");

    fraction m1 = multiply_fraction_int(f1, 3);
    printf("f1 * 3 = ");
    print_fraction(m1);
    printf("\n");

    fraction m2 = multiply_fractions(f1, f2);
    printf("f1 * f2 = ");
    print_fraction(m2);
    printf("\n");

    fraction s = add_fractions(f1, f2);
    printf("f1 + f2 = ");
    print_fraction(s);
    printf("\n");

    return 0;
}
