#include <stdio.h>
#include "primes.h"

int main(void){

    int n;
    int i = 2;
    int number = 0;

    printf("Hvor mange primtal skal der findes\n");
    scanf("%d", &n);

    while(number < n){
      if(is_prime(i)){
      i++;
      printf("prime %d: %d\n", i, number);
    }
  }
    return 0;
}
