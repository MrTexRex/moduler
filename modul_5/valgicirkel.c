#include <stdio.h>

#define PI 3.14159

double omkreds(double r);
void udskriv_omkreds(double omkr);
double areal(double r);
void udskriv_areal(double are);

int main(void){
  double radius;
  double omkr;
  double are;
  char a_o;

  printf("Vil du udregne 'omkreds' eller 'areal'\n");
  printf("Tast areal eller omkreds\n");
  scanf("%c", &a_o);

  if(a_o == 'o' || a_o == 'O'){
    printf("Indtast radius for at beregne omkreds: \n");
    scanf("%lf", &radius);
    omkr = omkreds(radius);
    udskriv_omkreds(omkr);
  }
    else if(a_o == 'a' || a_o == 'A'){
       printf("Indtast radius for at beregne areal: \n");
        scanf("%lf", &radius);
        are = areal(radius);
        udskriv_areal(are);
    }


  return 0;
}

double omkreds(double r){
  double o = 2 * PI * r;
  return o;
}

double areal(double r){
  double a = PI*(r*r);
  return a;
}

void udskriv_omkreds(double omkr){
  printf("Her er omkredsen %lf.\n", omkr);
}
void udskriv_areal(double are){
  printf("Her er arealet %lf.\n", are);
}