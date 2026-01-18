#include <stdio.h>
#include <stdlib.h>

enum hand {rock, paper, scissor};
enum hand hand_of_char(char c);
typedef enum hand hand;
hand random_hand(void);

int main(void) {
    srand(time(NULL));
    //spillerne indtaster hænderne
    //'r' for rock
    //'p' for paper
    //'s' for scissor
    char haand1;
    char haand2;

    printf("spiller 1, indtast haand (r,p,s):");
    scanf(" %c", &haand1);
   // while (haand1 != 'r' && haand1 != 'p' && haand1 != 's') {
     //   printf("Ugyldig haand, lav en ny haand");
       // scanf(" %c", &haand1);     
    //}

    //printf("spiller 2, indtast haand (r,p,s):");
    //scanf(" %c", &haand2);
   // while (haand2 != 'r' && haand2 != 'p' && haand2 != 's') {
     //   printf("Ugyldig haand, lav en ny haand");
       // scanf(" %c", &haand2); 
   // }

    printf("%c, %c\n", haand1, haand2);

    enum hand spiller1, spiller2;
    spiller1 = hand_of_char(haand1);
    spiller1 = hand_of_char(haand2);
    //programmet udregner vinderen
    int spiller1_vandt = 
        ((spiller1 == scissor) && (spiller2 == paper)) ||
        ((spiller1 == paper) && (spiller2 == rock)) ||
        ((spiller1 == rock) && (spiller2 == scissor));
    
    int spiller2_vandt = 
        ((haand1 == 'p') && (haand2 == 's')) ||
        ((haand1 == 'r') && (haand2 == 'p')) ||
        ((haand1 == 's') && (haand2 == 'r'));

    //Programmet skriver om spiller 1 vandt


    //if (spiller1_vandt) {
        //printf("Spiller 2, dine foraeldre kan ikke lide dig");}
    //else if (spiller2_vandt) {
       // printf("Spiller 1 is a waste of life");}
    //else if (haand1 == haand2) {
        //printf("Ingen af jer er bedre end den anden, alle er glade");}


    return 0;
}

hand random_hand(void){
    hand h;
    return h;

    //Lav et tilfældigt tal (0, 1, 2)
    int r = rand() % 3;

    //Konverter det til en hånd
    h = (hand) r;
    //eller h = r;
}

enum hand hand_of_char(char c){
    enum hand h;
    switch (c){
        case 'r':
           h = rock;
           break;
        case 'p':
           h = paper;
           break;
        case 's':
           h = scissor;
           break;
        default:
           printf("Forkert karakter!\n");
           exit(EXIT_FAILURE);
    }
}