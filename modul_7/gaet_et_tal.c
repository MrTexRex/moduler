#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void){
    srand(time(NULL));
    int t1, t2, t3, gaet, tryagain;

    t1 = rand() % 10 + 1;
    do{
       t2 = rand() % 10 + 1; 
    } while(t2 == t1);
    do{
        t3 = rand() % 10 + 1;
    } while(t3 == t2 || t3 == t1);

    do{
        do{
            printf("indtast et gaet mellem 1 og 10\n");
            scanf("%d", &gaet);

            if(gaet == t1 || gaet == t2 || gaet == t3){
                printf("korrekt!\n");
            } else if(gaet != t1 && gaet != t2 && gaet != t3){
                printf("Forkert Proov igen\n");
            }
        } while(gaet != t1 && gaet != t2 && gaet != t3);

    
        printf("vil du spille igen? 1 for ja, 0 for nej\n");
        scanf("%d", &tryagain);
    } while(tryagain);

    return 0;
}