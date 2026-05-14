#include <stdio.h>
void intercambio(int *x, int *y){
    int z;
    z = *y;//guarda e z el contenido de y
    *y = *x;
    *x = z; //guarda en x el contenido de z
}
int main (){
    int a = 23, b = 67;
    printf("el valor de a = %d y b = %d ", a, b);
    intercambio(&a, &b);//el amperson funciona para almacenar el dato en la direccion de memoria especifica
    printf("el valor  actual de a = %d y b = %d ", a, b);

    return 0;
}