#include <stdio.h>
#include <math.h>

int main(void) {
    //r = radius
    //x = x-koordinat for et punkt
    //y = y-koordinat for for et punkt
    int x, y, r;

    printf("indtast x- og y-koordinat for punktet: ");
    scanf("%d %d", &x, &y);
    printf("Indtast radius for cirklen: \n");
    scanf("%d", &r);

    double delta = 0.01;
    int dis = sqrt(x*x + y*y);

    printf("Punktet (%d, %d) er %s cirklen\n", x, y, (dis >= r + delta) ? "udenfor" : 
    (dis <= r - delta) ? "indenfor" : "paa");

return 0;
}