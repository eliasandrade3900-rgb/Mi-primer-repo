#include <stdio.h>

int main(){
    short fila = 0, columnas = 0;
    printf("que tamaño quieres la fila de el arreglo: ");
    scanf("%hd", &fila);
    printf("\nde que tamaño quieresd la columna: ");
    scanf("%hd", &columnas);
    short k = 0;//declaro el arreglo despues de que me dieran eltamañon de las filas y columnas sirve para qeu no almacene basura;
    int arreglo[fila][columnas]; //tipo de dato + [filas], [columnas]
    for (int i = 0; i < columnas ; i++){//elm primer for se posiciona en la coluimbna que va para abajo
        for (int j = 0 ; j < fila ; j++){
            printf("\ndame el valor %hd de la matriz: ", k);
            scanf("%d", &arreglo[i][j]);
            k++;
        }
        k = 0;
        printf("\n");
    }
    printf("tus arreglos son: \n");
    for(int l = 0; l < columnas; l++){
        printf("{ ");
        for(int m = 0; m < fila; m++){
            printf("%d ", arreglo[l][m]);
        }
        printf("} \n");
    }
    return 0;
}