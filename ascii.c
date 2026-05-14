#include <stdio.h>

int main (){
    char letra;
    printf("ingresa una letra o simbolo por teclado: ");    scanf("%c", &letra);
    printf("la posicion en ascii es: %d\n y su pocision octal es: %o\ny su pocision en hexadecimal es %x", letra, letra, letra);
        return 0;
}