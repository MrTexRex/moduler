#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char *udskift(char *s);

int main(void){

    char str[6] = "dairy";

    char *str_ny = udskift(str);

    printf("her er ordet i ental: %s\n", str);
    printf("her er ordet i flertal: %s\n", str_ny);



    return 0;
}

char *udskift(char s[]){
    int i = strlen(s);
    char *str_ny = malloc(i + 2);
    strcpy(str_ny, s);
    if (s[i - 1] == 'y'){
        str_ny[i - 1] = '\0';
        strcat(str_ny, "ies");
    } else if (s[i - 1] == 's' || s[i - 2] == 'c' && s[i - 1] == 'h' || s[i - 2] == 's' && s[i - 1] == 'h'){
        strcat(str_ny, "es");
    } else{
        strcat(str_ny, "s");
    }
    return str_ny;
}