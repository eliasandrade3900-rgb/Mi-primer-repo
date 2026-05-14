#include <stdio.h>

int main (){
    int v_1 = 67;
    int *pointer; 
    pointer = &v_1;//estaba vacio el punterio hasta quie le espifique que apuntara la direccion ded memoria a v_1.
    //el '*' especifica que va apuntar algo esa variable pero al momento que se crea se apunta a una direccion aleatoria(basura)
    // ampersand '&' almacena datos y en el caso de un puntero almacena solo la direccion de datos.
    printf("la direccion de memoria es %p", pointer);//el %p sirve para imprimir la direccion de el puntero
    return 0;
}