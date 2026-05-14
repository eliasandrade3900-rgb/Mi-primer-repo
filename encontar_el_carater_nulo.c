#include <stdio.h>
/*Contador de longitud: Crea una función que recorra la cadena hasta encontrar el carácter nulo ('\0') 
y devuelva cuántos caracteres hay.*/
int main (){
char palabra[100];
int cantidad_letras = 0;
printf("dame la palabra: ");
scanf("%s", &palabra);
while(palabra[cantidad_letras] != '\0')//los corches funcionan para especificar la cantidad de caracteres.
{
    cantidad_letras++;
}
printf("la cantidad de caracteres son %d", cantidad_letras);
return 0;
}