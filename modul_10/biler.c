#include <stdio.h>
#include <string.h>

#define NAME_LEN 20

struct bilkort {
    char navn[NAME_LEN + 1];
    int topfart;
    int hestekraft;
    int acc;
    int ccm;
};

typedef struct bilkort bilkort;

void print_bil(bilkort b);
bilkort hurtigst(bilkort b1, bilkort b2);

int main(void){
    bilkort lotus =
        {"Lotus", 200, 110, 8, 1973};
    bilkort mercedes =
        {"Mercedes", 215, 160, 9, 4520};

    printf("\n\nFirst car:\n");
    print_bil(lotus);
    printf("\n\nSecond car:\n");
    print_bil(mercedes);

    printf("\n\nDen hurtigste var:\n");
    bilkort h = hurtigst(lotus, mercedes);
    print_bil(h);

    return 0;
}

bilkort hurtigst(bilkort b1, bilkort b2){
    bilkort h;
    if(b1.topfart > b2.topfart){
        h = b1;
    } else{
        h = b2;
    }
    return h;
}

void print_bil(bilkort b){
    //hiver felterne ud af b
    char name[NAME_LEN + 1];
    strcpy(name, b.navn);
    int hk = b.hestekraft;
    int tf = b.topfart;
    int a = b.acc;
    int c = b.ccm;

    //printer
    printf("Navn: %s\n", name);
    printf("Hestekraft: %d\n", hk);
    printf("Topfart: %d\n", tf);
    printf("Acceleration: %d\n", a);
    printf("Kubikcentimeter: %d\n", c);

}