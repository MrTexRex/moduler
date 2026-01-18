#include <stdio.h>
#include <time.h>
#include <stdlib.h>

enum forret {guacamole, tarteletter, lakserulle, graeskarsuppe};
enum hovedret {gyldenkaal, hakkeboof, gullash, forloren_hare};
enum dessert {pandekager_med_is, chokolademousse, citronfromage};

typedef enum forret forret;
typedef enum hovedret hovedret;
typedef enum dessert dessert;

void maaltid(void);
forret make_random_forret(void);
hovedret make_random_hovedret(void);
dessert make_random_dessert(void);
void print_forret(forret forret);
void print_hovedret(hovedret hovedret);
void print_dessert(dessert dessert);

int main(void){
    srand(time(NULL));

    int i = 0;

    maaltid();
    
    return 0;
}

void maaltid(void){
    int i;

    for(i = 0; i < 25; i++){
        forret f = make_random_forret();
        hovedret h = make_random_hovedret();
        dessert d = make_random_dessert();

    
        printf("\n%d\n", i + 1);
        print_forret(f);
        print_hovedret(h);
        print_dessert(d);
    }
}

forret make_random_forret(void){
    forret f = rand() % 4;
    return (forret)f;
}

hovedret make_random_hovedret(void){
    hovedret h = rand() % 4;
    return (hovedret)h;
}

dessert make_random_dessert(void){
    dessert d = rand() % 3;
    return (dessert)d;
}

void print_forret(forret forret){
    switch(forret){
        case guacamole: printf("Guacamole\n"); break;
        case tarteletter: printf("Tarteletter\n"); break;
        case lakserulle: printf("Lakserulle\n"); break;
        case graeskarsuppe: printf("Graeskarsuppe\n"); break;
    }
}

void print_hovedret(hovedret hovedret){
    switch(hovedret){
        case gyldenkaal: printf("Gyldenkaal\n"); break;
        case hakkeboof: printf("Hakkeboof\n"); break;
        case gullash: printf("Gullash\n"); break;
        case forloren_hare: printf("Forloren hare\n"); break;
    }
}

void print_dessert(dessert dessert){
    switch(dessert){
        case pandekager_med_is: printf("Pandekager med is\n"); break;
        case chokolademousse: printf("Chokolademousse\n"); break;
        case citronfromage: printf("Citronfromage\n"); break;
    }
}
