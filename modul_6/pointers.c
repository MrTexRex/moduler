#include <stdio.h>

//ida er billig
//Oliver er fed og lille

void scale(int gammel_p_l, int gammel_p_b, 
           int faktor, 
           int *ny_p_l, int *ny_p_b);
void get_input(int *gammel_p_l, int *gammel_p_b, int *faktor);

int main(void){

    int gammel_p_l;
    int gammel_p_b;
    int ny_p_l;
    int ny_p_b;
    int faktor;

    get_input(&gammel_p_l, &gammel_p_b, &faktor);

    scale(gammel_p_l, gammel_p_b, 
          faktor, 
          &ny_p_l, &ny_p_b); //peger på integer overførslen

    printf("Ny laengde %d\nNybredde %d\n", ny_p_l, ny_p_b);
    

    return 0;
}

void get_input(int *gammel_p_l, int *gammel_p_b, int *faktor){
    printf("indtast laengde, bredde og faktor\n");
    scanf("%d %d %d", gammel_p_l, gammel_p_b, faktor);
}

void scale(int gammel_p_l, int gammel_p_b, 
           int faktor, 
           int *ny_p_l, int *ny_p_b){ //overfører integer pointer

    *ny_p_l = gammel_p_l * faktor;
    *ny_p_b = gammel_p_b * faktor;
}