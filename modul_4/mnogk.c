#include <stdio.h>

int main(void){

    int n;
    int m;
    int k;
    int sum = 0;

    printf("Enter 3 variables, n, m and k (and k > 1)\n");
    scanf("%d %d %d", &n, &m, &k);

    if(m > n){
        printf("Result: 0\n");
        return 0;
    }

    for(int i = m; i <= n; i++){
        if(i % k == 0){
            sum += i;
        }
    }

    printf("Result: %d\n", sum);

    return 0;
}