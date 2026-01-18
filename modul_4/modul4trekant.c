#include <stdio.h>

int main(void){

    int n;
    int i;
    int j;
    int m;

    //indtast n
    printf("indtast et heltal:\n");
    scanf("%d", &n);
    printf("\n");


    //gentager følgende n gange

    for(j = 1; j <= n; j++){
        printf("%d", j);
        for(m = 0; m > j; m--){
            printf(" ");
        }
        for(i = n; i >= j; --i){
            printf("*");
            
        }
        printf("\n");
    }

    printf("\n");

    return 0;
}