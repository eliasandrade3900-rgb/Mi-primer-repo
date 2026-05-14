#include <stdio.h>

int main(){
    int numero[3] = {10, 20, 30};
    int *ptr = &numero[0];
    for(int i = 0; i < 3 ; i++){
        printf("\n el valor: %d de el valor es: %d/ y su pocision es: %p", i, *(ptr + i), ((void*)ptr + 1));
    }

    return 0;
}