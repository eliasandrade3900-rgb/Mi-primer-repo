#include <stdio.h>
void funcion_retiro(int *n){
    *n = *n - 200;
}
int main (){
int saldo = 1000;
funcion_retiro(&saldo);
printf("Tu saldo es %d", saldo);
return 0;
}