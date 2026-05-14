#include <stdio.h>

int main(){
    int num = 67;
    int *ptr = &num;
    printf("el valor es : %d", ptr);
    printf("\nLA POSICION ES %p", (void*)ptr);
    printf("\nel tamaño es %d", sizeof(ptr));
    return 0;
}