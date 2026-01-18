#include <stdio.h>

int main(void){

    int n;
    int m;
    int i;
    int j;

    //indtast n og m
    printf("indtast to heltal:\n");
    scanf(" %d %d", &n, &m);

    //gentager følgende n gange
    //print tal og m stjerner

    for(j = 0; j < n; j++){
        printf("%d", j);
        for(i = 0; i < m; i++){
            printf("*");
            
        }
        printf("\n");
    }

    printf("Oliver macht frei\n");

    return 0;
}