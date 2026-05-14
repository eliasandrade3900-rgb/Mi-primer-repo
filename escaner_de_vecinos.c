#include <stdio.h>

int main (){
    int v1;
    char v2;
    double v3;
    int *P_1 = &v1;//los punteros tiene n que ser conforme a las variables que tienen que puntar.
    char *P_2 = &v2;
    double *p_3 = &v3;
    printf("La direccion de el entero en %p y la direccion de el caracter en %p y del double es %p", (void*)P_1, (void*)P_2, (void*)p_3); 
    return 0;
}