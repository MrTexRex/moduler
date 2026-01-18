#include <stdio.h>

struct fraction {
    int numerator;
    int denominator;
};

typedef struct fraction fraction;

fraction input_fraction(void);
unsigned int forkort(unsigned int large, unsigned int small);

int main(void){

    printf("\n\nindtast en brok:\n");
    fraction f = input_fraction();
    print_fraction(f);

    unsigned int forkort();

    return 0;
}

fraction input_fraction(void){
    int num;
    int den;

    printf("Indtast taeller: ");
    scanf("%d", &num);

    printf("Indtast naevner: ");
    scanf("%d", &den);

    fraction f;
    
    f.numerator = num;
    f.denominator = den;

    return f;
}

unsigned int forkort(unsigned int numerator, unsigned int denominator){
    unsigned int remainder; 
    while (denominator > 0){
      remainder = numerator % denominator;
      numerator = denominator;
      denominator = remainder;
    }
    return forkort;
  }