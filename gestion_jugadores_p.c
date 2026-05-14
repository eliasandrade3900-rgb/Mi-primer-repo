#include <stdio.h>

struct jugador{
    char nombre[67];
    int nivel;
    float vida;
};//la flecha hace el papel de punto pero ahora en puntero
int main (){   
    struct jugador jugador1;
    struct jugador *ptr = &jugador1;//ya le asigne un puntero a mi copia de estructura;
    ptr -> nombre;
    printf("dame el nombre de el jugador: ");
    scanf("%s", &ptr->nombre);//para almacenar datode un puntero desde una estructura.
    printf("\ntu nombre es: %s", ptr->nombre);
    printf("\n");
    printf("\ndame el nivel: ");
    scanf("%d", &ptr -> nivel);//el asterisco sirve para mostrar y manipular un dato.
    printf("%d", ptr->nivel);
    printf("\ndame su vida: ");
    scanf("%f", &ptr->vida);
    printf("\nsu vida es: %.2f", ptr->vida);




    return 0;
}