#include <stdio.h>
#include <math.h>

int main(void){
    printf("indtast et antal sekunder og print det om til uger, dage, timer, minutter og sekunder: \n");
    long s; //sekunder

    scanf( "%d", &s);     
       
    long    m = s / 60, //minutter
            t = m / 60, //timer
            d = t / 24, //dage
            u = d / 7, //uger
            srest = s % 60, //sekunder rest
            mrest = m % 60, //minutter rest
            trest = t % 24, //timer rest
            drest = d % 7; //dage rest
    
   

    //omregning
    printf("%d sekunder er %d uger, %d dage, %d timer, %d minutter og %d sekunder\n", s, u, drest, trest, mrest, srest);
    return 0;
}