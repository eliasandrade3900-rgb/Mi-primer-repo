#include <stdio.h>
void mostrar_detalles(short x, double y){
    printf("el valor 1 es: %hd\n el valor 2 es %lf. ", x, y);
    printf("la ram ocupada de cada uno es:\n v_1: %zu bytes\n v_2: %zu bytes\n", sizeof(x), sizeof(y));// el estandaer para imprimir el tamaño (bytes de ram) es %zu
    printf("direccion de memoria : %p, %p", (void*)&x, (void*) &y);// para un que un pointer imprima la ranura donde fue almacennada se tiene que especificar usando el amperson: (void*) & variable ala que quiere apunmtar
    //es void pq nos funciona para mostra un vacio y como no es un entero o un character lo que vamor a mostrar ( pues es como la maquina identifica donde guardo la variable) se pone void el "punto intermedio" pues void no es nada como tal solo imprime y borra.
}
int main (){
    short v_1 = 0;
    double v_2 = 0;
    printf("dame el vallor de usuario 1(short): ");
    scanf("%hd", &v_1);
    printf("\ndame el valor de usuario 2(double): ");
    scanf("%lf", &v_2);
    mostrar_detalles(v_1, v_2);

    return 0;
}
