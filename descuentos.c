#include <stdio.h>
    float descuento_funcionestudiantes(int compra){
        return compra * 0.10;
        
    }
int main()
{
    float monto_decompra, descuento_de_estudiante;
    char eres_estudiante;
    printf("dame el monto de compra: ");
    scanf("%f", &monto_decompra);
    printf("\neres estudiante s/n: ");
    scanf(" %c", &eres_estudiante);
    if(eres_estudiante == 's'){
       descuento_de_estudiante = descuento_funcionestudiantes(monto_decompra);
        printf("con tu descuento de estudiantes tu descuento es %.2f", descuento_de_estudiante);
    }
    else if (eres_estudiante == 'n'){
        printf("no tienes descuento de estudiante");
        }
    else{
            printf("erre :: intente de nuevo");
        }
}