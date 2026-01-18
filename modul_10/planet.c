#include <stdio.h>
#include <string.h>

#define NAME_LEN 20

struct planet {
    char navn[NAME_LEN + 1];
    double volumen;
    double masse;
};

typedef struct planet planet;

void print_pla(planet p);

int main(void){

    planet jorden =
        {"Jorden", 1.083, 5972000};
    planet mars =
        {"Mars", 1.6318, 6417000000000};

    printf("\n\nPlanet 1:\n");
    print_pla(jorden);
    printf("\n\nPlanet 2:\n");
    print_pla(mars);

    return 0;
}

void print_pla(planet p){
    char name[NAME_LEN + 1];
    strcpy(name, p.navn);
    double km3_kg;

    km3_kg = (p.masse/p.volumen);

    printf("Navn: %s\n", name);
    printf("%.2lf kg/km^3", km3_kg);
}

//void print_pla(planet p){
  //  char *n = p.navn;
    //double km3_kg;

    //km3_kg = (p.masse/p.volumen);

    //printf("Navn: %s\n", n);
    //printf("%.2lf kg/km^3", km3_kg);
//}