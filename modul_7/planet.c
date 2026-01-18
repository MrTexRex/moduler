#include <stdio.h>
#include <stdlib.h>

enum planet {Merkur, Venus, Jorden, Mars, Jupiter, Saturn, Uranus, Neptun};
typedef enum planet planet;

planet planeter(int input);
int circumference(planet valg);

int main(void){
    int input;

    printf("Indtast en planet:\n1: Merkur\n2: Venus\n3: Jorden\n4: Mars\n5: Jupiter\n6: Saturn\n7: Uranus\n8: Neptun\n");
    scanf(" %d", &input);

    planet valg;
    
    valg = planeter(input);
    
    circumference(valg);
    
    return 0;
}

planet planeter(int input){
    planet j;
    switch (input){
        case 1: j = Merkur; break;
        case 2: j = Venus; break;
        case 3: j = Jorden; break;
        case 4: j = Mars; break;
        case 5: j = Jupiter; break;
        case 6: j = Saturn; break;
        case 7: j = Uranus; break;
        case 8: j = Neptun; break;
        default: printf("Ugyldigt input!\n");
            exit(EXIT_FAILURE);
    }
    return j;
}

int circumference(planet valg){
    switch (valg){
        case Merkur:
            printf("15.329 KM\n");
            break;
        case Venus:
            printf("38.025 KM\n");
            break;
        case Jorden:
            printf("40.075 KM\n");
            break;
        case Mars:
            printf("21.344 KM\n");
            break;
        case Jupiter:
            printf("439.264 KM\n");
            break;
        case Saturn:
            printf("365.882 KM\n");
            break;
        case Uranus:
            printf("159.354 KM\n");
            break;
        case Neptun:
            printf("155.600 KM\n");
            break;
    }
}