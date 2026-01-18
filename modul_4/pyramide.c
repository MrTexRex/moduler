#include <stdio.h>

int main(void){

    int pyramide;
    int i;

     for(pyramide = 0; pyramide <= 5; pyramide++){
        for(i = 0; i <= pyramide; i++){
            printf("%d", i);
        }
            printf("\n");
            
        
    }
    
    for(pyramide = 4; pyramide >= 0; pyramide--){
        for(i = 0; i <= pyramide; i++){
            printf("%d", i);
        }
        printf("\n");
    }

    return 0;
}