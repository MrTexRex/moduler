#include <stdio.h>
#include "primes.h"

int main(void){

    int n;
    int i = 0;
    int number = 1;

    printf("Hvor mange primtal skal der findes\n");
    scanf("%d", &n);

    while(is_prime(i)){
      i++;
      printf("prime %d: %d\n", i, number);
    }

    return 0;
}
