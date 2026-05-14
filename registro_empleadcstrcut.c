#include <stdio.h>
/*Crea una estructura Empleado con ID, nombre y sueldo. 
Haz un programa que lea 3 empleados y solo imprima el nombre del que gana más.*/
struct registro_empleadcstrcut
{
    int ID;
    char nombre[67];
    float sueldo;
};

int main(){
struct registro_empleadcstrcut empleado1;//tiene que poner espacio para definir la variable donde va uir la estructura
printf("\ndame el ID de el trabajador 1: ");
scanf("%d", &empleado1.ID);
printf("\ndame su nombre: ");
scanf("%s", empleado1.nombre);
printf("\ncuanto ganas? ");
scanf("%f", &empleado1.sueldo);

struct registro_empleadcstrcut empleado2;
printf("\ndame el ID de el trabajador 2: ");
scanf("%d", &empleado2.ID);
printf("\ndame su nombre: ");
scanf("%s", empleado2.nombre);//nose pone '&'porque la cadena ya le defini la direccion de los [67] espacios
printf("\ncuanto ganas? ");
scanf("%f", &empleado2.sueldo);
int i = 0;
int j = 0;
if (empleado1.sueldo > empleado2.sueldo){
    while (empleado1.nombre[i] != '\0'){//el '\0' es el final de una cadena asi que la condicion es que se repita hasta que llegue al final
       printf("%c", empleado1.nombre[i]);//arriba le dije que hastaque el arreho[i] llege asu final
       i++;
    }
    printf("\nsu sueldo es : %.2f", empleado1.sueldo);
}
else{
 printf("%s", empleado2.nombre);//%s es para imoprimir cadenas y %c es para imprimir solo letras.
 printf("\n su sueldo es: %.2f", empleado2.sueldo);
}
    return 0;
}