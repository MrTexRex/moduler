#include <stdio.h>

//structures;
   // - kan overføres som en værdiparameter (call by value parameteroverførsel)
   // - kan returneres fra en funktion (der returneres en kopi)
   // - det er dog typisk mere effektivt at overføre og tilbageføre pointere til structures

struct s1{
    int feltA;
    double feltB;
    int feltC;
    char feltD[4];
    void *feltE;
};

int main(void){
    int i;

    struct s1 ex = {4, 12.34, 12, "abc", &i};

    return 0;
}

//navnet på den nye type
struct structure-tag {
    type1 field1;
    type2 field2;
    typen fieldn;
};