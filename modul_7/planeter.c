#include <stdio.h>
#include <stdlib.h>

enum planet {mercury, venus, earth, mars, jupiter, saturn, uranus, neptun};
typedef enum planet planet;

enum planeter planeter_of_char(char *planeter);
void circumference(char *planeter);

int main(void){

    int input;

    circumference(planeter);

    printf("Du valgte planeten: %c\n");
}

int planet(planeter j){
    enum planet j;
    switch (j){
        case 'r':
           j = rock;
           break;
        case 'p':
           j = paper;
           break;
        case 's':
           j = scissor;
           break;
        default:
           printf("Forkert karakter!\n");
           exit(EXIT_FAILURE);
    }
}

void circumference(char *planeter){

    printf("Indtast navn på planet\n");
    scanf("%c", &planeter);

    switch (*planeter){
        case mercury:
           printf("15329 km\n");
           break;
        case venus:
           printf("38025 km\n");
           break;
        case earth:
           printf("40075 km\n");
           break;
        case mars:
           printf("21344 km\n");
           break;
        case jupiter:
           printf("439264 km\n";
           break;
        case saturn:
           printf("365882\n";
           break;
        case uranus:
           h = 159354;
           break;
        case neptun:
           h = 154704;
           break;
        default:
           printf("Forkert karakter!\n");
           exit(EXIT_FAILURE);
    }


    
}

   