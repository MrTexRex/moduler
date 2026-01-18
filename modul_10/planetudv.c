#include <stdio.h>
#include <string.h>
#include <math.h>

#define NAME_LEN 20
#define PI 3.14159

struct planet {
    char navn[NAME_LEN + 1];
    double volumen;
    double masse;
};

typedef struct planet planet;

void print_pla(planet p);
planet input_planet(void);

int main(void){

    planet jorden =
        {"Jorden", 1.083, 5972000};
    planet mars =
        {"Mars", 1.6318, 6417000000000};

    printf("\n\nPlanet 1:");
    print_pla(jorden);
    printf("\n\nPlanet 2:");
    print_pla(mars);

    printf("\n\nIndtast ny planet:\n");
    planet p = input_planet();
    print_pla(p);


    return 0;
}

planet input_planet(void){
    char n[NAME_LEN + 1];
    printf("Indtast navn: ");
    scanf("%s", n);

    int r;
    printf("indtast radius: ");
    scanf("%d", &r);

    int m;
    printf("Indtast masse: ");
    scanf("%d", &m);

    double v;
    v = 4./3. * PI * pow(r, 3);

    planet p;

    strcpy(p.navn, n);
    p.volumen = v;
    p.masse = m;

    return p;

}

void print_pla(planet p){
    char name[NAME_LEN + 1];
    strcpy(name, p.navn);
    //double km3_kg
    double v = p.volumen;
    double m = p.masse;

   // km3_kg = (p.masse/p.volumen);

    printf("\n\nNavn: %s\n", name);
    printf("Volumen: %.2lf\n", v);
    printf("Masse: %.2lf", m);
   // printf("%.2lf kg/km^3", km3_kg);
}

//void print_pla(planet p){
  //  char *n = p.navn;
    //double km3_kg;

    //km3_kg = (p.masse/p.volumen);

    //printf("Navn: %s\n", n);
    //printf("%.2lf kg/km^3", km3_kg);
//}