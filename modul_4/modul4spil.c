#include <stdio.h>
#include <stdlib.h>

int main(void){
    
#define RIGTIG 8

    int gaet;
    int antal_gaet = 0;
    char buf[100];
    char *endptr;
    long val;

    
    do {
        printf("gaet et tal mellem 1 og 20:\n");
    
        antal_gaet++;

         if (!fgets(buf, sizeof buf, stdin)) {
            /* EOF or read error */
            break;
        }

         /* parse integer and detect non-digit input */
        val = strtol(buf, &endptr, 10);
        if (endptr == buf || (*endptr != '\n' && *endptr != '\0')) {
            printf("Ugyldigt input, indtast venligst et heltal.\n");
            continue; /* don't count this as a guess */
        }

        gaet = (int)val;
        
        if(gaet > 20 || gaet <= 0){
            printf("Tallet skal vaere mellem 1 og 20 tak!\n");
            continue;
        } antal_gaet--;
  
        if(gaet == RIGTIG){
            printf("Hurra! Rigtigt!\n");
        } else {
            printf("Forkert! Proov igen:\n");
        } antal_gaet++;
    } while(gaet != RIGTIG);

    printf("Spillet er slut!\n");
    printf("du brugte %d gaet!\n", antal_gaet);

    return 0;
}