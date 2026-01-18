#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *udskift(char str[], char c1, char c2);

int main(void){

    char str[] = "Anders";
    char *str2;


    str2 = udskift(str, '\0', '!');

    printf("Her er den gamle streng: %s\n", str);
    printf("her er strengen: %s\n", str2);

    free(str2);

    return 0;
}

char *udskift(char str[], char c1, char c2){
    char *str_ny = (char *) malloc((strlen(str) + 2) * sizeof(char));
    if(str_ny == NULL){
        printf("Allokeringen lykkedes ikke :(\n");
        exit(EXIT_FAILURE);
    }
    int i = 0;
    while(str[i] != '\0'){
        if(str[i] == c1){
            str_ny[i] = c2;
        } else {
            str_ny[i] = str[i];
        }
        i++;
    }
    str_ny[i] = '!';
    str_ny[i] = '\0';
    return str_ny;
}
