#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#define PI 3.14159

struct planet{
    char navn[30];
    double radius;
    double volume;
    double masse;
};
typedef struct planet planet;

void print_planet(planet p);
void print_alle_planet(planet pa[], int l);
double beregn_volume(double r);
void laes_planeter(FILE *f, planet pa[], int l);

int main(void){
    FILE *f = fopen("planeter_tekst_fil.txt", "r");
    if(f == NULL){
        printf("Fejlede at aabne fil\n");
        exit(EXIT_FAILURE);
    }

    planet pa[20];
    laes_planeter(f, pa, 20);
    fclose(f);

    print_alle_planet(pa, 2);

    return 0;
}

void laes_planeter(FILE *f, planet pa[], int l){
    for(int i = 0; i < l; i++){
        planet p;
        int success = fscanf(f, "%s %lf %lf", p.navn, &p.radius, &p.masse);
        p.volume = beregn_volume(p.radius);
        if(success != 3){
            break;
        }
        pa[i] = p;
    }
}

double beregn_volume(double r){
    double v;
    v = (4.0/3.0) * PI * (r*r*r);
    return v;
}


void print_alle_planet(planet pa[], int l){
    int i;
    for(i = 0; i < l; i++){
        print_planet(pa[i]);
    }
}

void print_planet(planet p){
    printf("Navn:   %s\n", p.navn);
    printf("Radius: %.0lf\n", p.radius);
    printf("Volume  %e\n", p.volume);
    printf("Masse:  %.2e\n\n", p.masse);
}