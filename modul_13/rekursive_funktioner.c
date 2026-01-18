#include <stdio.h>

/* Beregner heltalsdivision (dividend / divisor)
   ved rekursion og gentagen subtraktion */
int quotient(int dividend, int divisor)
{
    if (dividend < divisor)
        return 0;
    else
        return 1 + quotient(dividend - divisor, divisor);
}

/* Beregner resten (dividend % divisor)
   ved rekursion og gentagen subtraktion */
int modulus(int dividend, int divisor)
{
    if (dividend < divisor)
        return dividend;
    else
        return modulus(dividend - divisor, divisor);
}

int main(void)
{
    int dividend = 17;
    int divisor  = 5;

    printf("quotient(%d, %d) = %d\n",
           dividend, divisor, quotient(dividend, divisor));

    printf("modulus(%d, %d) = %d\n",
           dividend, divisor, modulus(dividend, divisor));

    return 0;
}
