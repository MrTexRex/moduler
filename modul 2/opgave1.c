//side1 = m2 - n2
//side2 = 2mn
//hypotenuse = m2 + n2

#include <stdio.h>
#include <math.h>



int main(void){
    double m, n;
    printf("kom med to tal: \n");
    scanf("%lf %lf", &m, &n);

    double side1 = (m*m - n*n),
              side2 = (2*m*n),
              hypotenuse = (m*m) + (n*n);
    printf("side 1 er %lf, side 2 er %lf, hypotenuse er %lf\n", side1, side2, hypotenuse);

    return 0;
}