#include <stdio.h>
/*Define una estructura Coche con: marca (cadena) y kilometraje (int).
En tu main:Crea una variable miCoche.Crea un puntero que apunte a esa variable: struct Coche *ptr = &miCoche;.
El reto:Pide al usuario la marca y el kilometraje, pero tienes que guardarlos usando el puntero (sin usar miCoche.marca).
Después, imprime los datos usando también el puntero y el operador flecha (->).*/
struct estructura_decoche{
char marca[67];
int kilometraje;
};
int main(){
    struct estructura_decoche micoche;
    int *p = &micoche;
    printf("que marca es tu coche: "); scanf("%s", *p);
    printf("\ntu coche es : %s", *p);
    return 0;
}