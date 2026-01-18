#include <stdio.h>
#include <math.h>

void run_calculator(double *akkumulator, char *operator, double *operand);
void scan_data(double *akkumulator, char *operator, double *operand);
double do_next_op(double *akkumulator, char *operator, double *operand);

int main(void){

    double akkumulator = 0.0; 
    char operator; 
    double operand;

    run_calculator(&akkumulator, &operator, &operand);

    return 0;
}

void run_calculator(double *akkumulator, char *operator, double *operand){


    do{
        printf("indtast den operator du vil bruge\n");
        scanf(" %c", operator);
        scan_data(akkumulator, operator, operand);
        printf("Akkumulatoren: %.3lf\n", *akkumulator);
    } while(*operator != 'q');
    
    printf("Den endelige akkumulator: %.3lf\n", *akkumulator);
}    

void scan_data(double *akkumulator, char *operator, double *operand){
    if(*operator == '+' || *operator == '-' || *operator == '*' || *operator == '/' || *operator == '^'){
        printf("indtast operanden\n");
        scanf("%lf", operand);
    } else if(*operator == '#' || *operator == '%' || *operator == '!'){
        *operand = 0.0;
    } 
    do_next_op(akkumulator, operator, operand);
}
double do_next_op(double *akkumulator, char *operator, double *operand){
     if(*operator == '+'){
       *akkumulator += *operand; 
    } else if(*operator == '-'){
       *akkumulator -= *operand;
    } else if(*operator == '*'){
       *akkumulator *= *operand;  
    } else if(*operator == '/'){
        if(*operand == 0){
        } else{
       *akkumulator /= *operand;
        }
    } else if(*operator == '^'){
       *akkumulator = pow(*akkumulator, *operand);
    } else if(*operator == '#'){
        if(*akkumulator <= 0){
        } else{
       *akkumulator = sqrt(*akkumulator);
        }
    } else if(*operator == '%'){
       *akkumulator *= -1;
    } else if(*operator == '!'){
       if(*akkumulator == 0){
       } else{ 
       *akkumulator = 1 / *akkumulator;
       }
    } else if(*operator == 'q'){
        return *operator;
    }

    return *akkumulator;
}
