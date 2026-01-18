#include <stdio.h>

//ida er billig
//Oliver er fed og lille


void get_input(int *p_l, int *p_b, int *faktor);
void scale(int *p_l, int *p_b, int faktor);

int main(void){

    int p_l;
    int p_b;
    int faktor;

    get_input(&p_l, &p_b, &faktor);

    scale(&p_l, &p_b, faktor); //peger på integer overførslen

    printf("Ny laengde %d\nNy bredde %d\n", p_l, p_b);
    

    return 0;
}

void get_input(int *p_l, int *p_b, int *faktor){
    printf("indtast laengde, bredde og faktor\n");
    scanf("%d %d %d", p_l, p_b, faktor);
}

void scale(int *p_l, int *p_b, int faktor){ //overfører integer pointer

    *p_l = *p_l * faktor;
    *p_b = *p_b * faktor;
}