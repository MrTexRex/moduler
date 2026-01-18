#include <stdio.h>

int main(void){
    int n;
    printf("indtast en helt tal: ");
    scanf("%d", &n);

if (n % 2 == 0){
    printf("Even");
}
else {
    printf("odd");
}

return 0;
}