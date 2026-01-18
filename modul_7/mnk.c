#include <stdio.h>

int main(void){

    int m, n, k, i, total = 0;

    printf("Indtast 3 variabler: m, n og k, hvor m > n og k > 1\n");
    scanf("%d %d %d", &m, &n, &k);

    for(i = m; i <= n; i++){
        if(i % k == 0){
            total += i;
        }
    }

    printf("Hvis m er %d, n er %d og k er %d, er resultatet: %d\n", m, n, k, total);

    return 0;
}