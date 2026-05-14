#include <stdio.h>

int main (){
float valor = 67.56 ;
float *ptr = &valor;
printf("el valor: %f\n la pocicion es %p", valor, (void*)ptr);
*ptr = 167;
printf("\nel valor : %f\n la pocision es %p", valor, (void*)ptr);
return 0;
}