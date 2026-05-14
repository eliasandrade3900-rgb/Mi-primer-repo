#include <stdio.h>
#include <string.h>

int main() {
    char palabra[100];
    int inicio, fin;
    char temporal;

    printf("Ingresa una palabra: ");
    scanf("%s", palabra);

    // 1. Calculamos dónde termina la palabra
    inicio = 0;
    fin = strlen(palabra) - 1;

    // 2. Intercambiamos los caracteres hasta llegar al centro
    while (inicio < fin) {
        // Guardamos el caracter de la izquierda en una variable temporal
        temporal = palabra[inicio];
        // Movemos el de la derecha a la izquierda
        palabra[inicio] = palabra[fin];
        // Ponemos el temporal en la derecha
        palabra[fin] = temporal;

        // Movemos los índices hacia el centro
        inicio++;
        fin--;
    }

    printf("Palabra invertida: %s\n", palabra);

    return 0;
}
