#include <stdio.h>

void udskift(char s[], char c1, char c2);

int main(void){

    char str[] = "fom";


    udskift(str, 'o', 'e');

    printf("her er strengen: %s", str);

    return 0;
}

void udskift(char s[], char c1, char c2){
    int i = 0;
    while(s[i] != '\0'){
        if(s[i] == c1){
            s[i] = c2;
        }
        i++;
    }
}