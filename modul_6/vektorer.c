#include <stdio.h>

void scale(int u1, int u2, int v1, int v2, int *w1, int *w2);

int main(void){

    int u1, u2, v1, v2, w1, w2;

    printf("indtast laengde og bredde for vektor u\n");
    scanf("%d %d", &u1, &u2);
    printf("indtast laengde og bredde for vektor v\n");
    scanf("%d %d", &v1, &v2);

    scale(u1, u2, v1, v2, &w1, &w2);

    printf("vektor vaerdi: %d %d\n", w1, w2);


    return 0;
}

void scale(int u1, int u2, int v1, int v2, int *w1, int *w2){
        *w1 = u1 + v1;
        *w2 = u2 + v2;
}