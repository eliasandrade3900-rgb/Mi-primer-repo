#include <stdio.h>
int main(){
    int lista;//en un arreglo siempre empieza en 0 hasta que le demustres lo conmtrario
    int tam = 0;
    int *p = lista;
    
    printf("dame el tamaño de tu arreglo: ");
    scanf("%d", &tam);
    int j = 1;
    for(int i = 0; i <= tam; i++){
        printf("\ndame el valor %d:", j);
        scanf("%d", (lista+i));
        j++;
    }
    while( p < (lista + tam)){
        printf("\nel valor actual de el puntero %d", *p);//usamos *p con %d para ver la informacion guardada
        printf("\nposicion actual de el puntero %p", (void*)p);//usamos %p para ver la bicacion
        p++;// al momento de ejecutarllo se va ver que salñta de 4 en 4 se debe a que con un ?int ocupa o se requiere de laram 4 bites de su espacio
    }
    return 0;
}