#include <stdio.h>

int sum_iter(int number);
void print(int svar);

int main(void){

    //vi erklærer værdier her
    int number;
    int sum;
    int svar;
    //int i;

    printf("type a random poistive integer\n");
    scanf("%d", &number);

    sum = sum_iter(number);

    printf("the sum of all integers from 0 to %d is %d\n", number, sum);

    //for(i = 0; i <= number; i++){
        //sum += i;
    //}
    //det her er formlen for at regne summen af alle tal fra 0 til n sammen.     
        
    return 0;
}

int sum_iter(int number){
    int i, n = 0;

    for(i = 0; i <= number; i++){
        n += i;
    }
    
    return n;
}
