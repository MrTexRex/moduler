#include <stdio.h>

int main(void){

    int n, i, total = 0;

    printf("Indtast et heltal n\n");
    scanf("%d", &n);

    for(i = n; i <= 2*n; i++){
        total += i;
    }

    for(i = n; i >= 2*n; i--){
        total += i;
    }

    printf("Total: %d\n", total);

    return 0;
}