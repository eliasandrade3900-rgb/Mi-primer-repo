#include <stdio.h>
typedef struct coche{
    int modelo;
    char marca[45];
    float motor;
}Coche;


int main(){
    Coche coche1;
    printf("dame el modelo\n");
    scanf("%d", &coche1.modelo);//agarra solo agarra el valor modelo
    printf("el numero de modelo es %d", coche1.modelo);
    return 0;
}