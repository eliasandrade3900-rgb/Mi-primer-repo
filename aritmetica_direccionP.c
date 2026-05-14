#include <stdio.h>

int main(){
    int arreglo[5];
    int j = 1; 
    for (int i = 0; i < 5; i++){
        printf("\ndame el valor de cada arreglo:\n arreglo %d: ", j);
        scanf("%d", &arreglo[i]);
        j++;
    }
    int *p = &arreglo[0];//le dije que se defina en 0
    j = 1;
    for (int i = 0; i < 5; i++){
        printf("\n dato numero:  %d°", j);
        j++;
        printf("\nel tamaño de la variable es: %d", sizeof(p));
        printf("\ndireccion de puntero: %p", (void*)p);
        printf("\nvalor de puntero es: %d", *p);
        p += 1;//salta un dato (variable) ejemplo dl arreglo se escribe p = p + 1 porque siempre un resultado se debe de almacenar en una variable (ram) 
    }
    return 0;
}