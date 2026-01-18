#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define EXIT_FAILURE 1

struct bilkort {
  char navn[30];
  int top_fart;
  int hk;
  int acceleration;
  int ccm;
};


typedef struct bilkort bilkort;

void gem_alle_kort_i_fil(FILE *f, bilkort ba[], int length);
void udskriv_kort(bilkort bil);
void gem_kort_i_fil(FILE *f, bilkort b);
bilkort indlaes_bilkort(void);
bilkort laes_kort_fra_fil(FILE *f, bilkort b);

int main(void){
  bilkort b1 = {"Lotus", 200, 110, 8, 1973};
  bilkort b2 = {"Mercedes", 215, 160, 9, 4520};
  bilkort ba[2] = {b1, b2};

  udskriv_kort(b1);
  printf("\n");
  udskriv_kort(b2);

  FILE *f = fopen("biler.txt", "w");
  if(f == NULL){
    printf("fuck dig");
    exit(EXIT_FAILURE);
  }

  gem_alle_kort_i_fil(f, ba, 2);

  fclose(f);

  FILE *f2 = fopen("biler.txt", "r");
  if(f2 == NULL){
    printf("fuck dig");
    exit(EXIT_FAILURE);
  }

  bilkort b = laes_kort_fra_fil(f2);

  laes_flere_kort_fra_fil(f, ba2, 2);

  printf("Vi laeste diss biler fra en fil:\n");
  udskriv_kort(ba2[0]);
  udskriv_kort(ba2[1]);

  printf("yay:\n");
  udskriv_kort(ba);

  fclose(f2);

  return 0;
}FILE *f, bilkort ba[], int length){
    for(int i = 0; i < length; i++){
        bilkort b;
        int succes =fscanf(f, " %s %d %d %d %d", b.navn, &b.top_fart, &b.hk, &b.acceleration, &b.ccm);
        if(succes == )
    }
}

bilkort laes_kort_fra_fil(FILE *f, bilkort b){
    //indlæs værdier fra fil
    bilkort b;
    fscanf(f, "%s %d %d %d %d\n", b.navn, &b.top_fart, &b.hk, &b.acceleration, &b.ccm);

   char n[30];
    strcpy(n, b.navn);
    int tf = b.top_fart;
    int heste = b.hk;
    int a = b.acceleration;
    int c = b.ccm;

    //Skriv alle felter ind i f
    fscanf(f, "%s %d %d %d %d\n", n, &tf, &heste, &a, &c);
}

void gem_alle_kort_i_fil(FILE *f, bilkort ba[], int length){
    for(int i = 0; i < length; i++){
        gem_kort_i_fil(f, ba[i]);
    }
}

void gem_kort_i_fil(FILE *f, bilkort b){
    //hive alle felter ud af b
    char n[30];
    strcpy(n, b.navn);
    int tf = b.top_fart;
    int heste = b.hk;
    int a = b.acceleration;
    int c = b.ccm;

    //Skriv alle felter ind i f
    fprintf(f, "%s %d %d %d %d\n", n, tf, heste, a, c);
    //alternativ og kortere måde at kode printet på, så man slipper for at initialisere variablerne.
    //fprintf(f, "%s %d %d %d %d\n", b.navn, b.topfart, b.hk, b.acceleration, b.ccm)
}

void udskriv_kort(bilkort bil){
  //Hiv vaerdierne ud
  char *n = bil.navn;
  int f = bil.top_fart;
  int hest = bil.hk;
  int a = bil.acceleration;
  int ccm = bil.ccm;

  //Print
  printf("\n Navn: %s", n);
  printf("\n Top fart: %d", f);
  printf("\n HK: %d", hest);
  printf("\n Acceleration: %d", a);
  printf("\n CCM: %d\n", ccm);

}

bilkort indlaes_bilkort(void){
  char navnet[30];
  int f;
  int hk;
  int acc;
  int ccm;

  //Indlæs fra tastatur.
  printf("Tast et navn: \n");
  scanf("%s", navnet);
  printf("Tast topfart:\n");
  scanf("%d", &f);
  printf("Tast hestekrafter:\n");
  scanf("%d", &hk);
  printf("Tast acceleration:\n");
  scanf("%d", &acc);
  printf("Tast ccm:\n");
  scanf("%d", &ccm);

  //Opret bilkort og læg værdierne ind.
  bilkort nyt_kort;
  strcpy(nyt_kort.navn, navnet);
  nyt_kort.top_fart = f;
  nyt_kort.hk = hk;
  nyt_kort.acceleration = acc;
  nyt_kort.ccm = ccm;

  return nyt_kort;

}
