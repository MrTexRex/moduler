#include <stdio.h>
#include <ctype.h>

//size_t strlen(const char *s); //returnerer antallet af tegn i s.

void antal_smaa_bogstaver(char *s, int *c);

int main(void){

    char str[100];
    int c = 0;

    printf("Indtast et ord");
    scanf("%99s", str);

    antal_smaa_bogstaver(str, &c);

    printf("Antal smaa bogstaver: %d\n", c);

    return 0;
}

void antal_smaa_bogstaver(char *s, int *c){
    int i = 0;
    while(s[i] != '\0'){
        if(islower(s[i])){
            (*c)++;
        }
        i++;
    }
}

