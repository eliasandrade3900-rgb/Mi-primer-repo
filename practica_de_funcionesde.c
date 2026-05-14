#include <string.h>
#include <stdio.h>

/*Almacene el nombre del trabajador
Horas trabajadas en la semana
Pago por hora
Deberás realizar una función para calcular el sueldo semanal, donde se pasa por valor el dato a calcular
Mostrar el resultado en pantalla.*/
float funcion_sueldo_sema(int a, float b){
    return a * b;
}
int main(){
 char nombre[21], apellidos[40];
 float sueldo_semanal,  pago_porhora = 0;
 int horas_trabajadas = 0;
printf("dame tu nombre(s): ");  
fgets(nombre, 21, stdin);
printf("\ndame tu apellido(s): ");
fgets(apellidos, 40, stdin);//fgets sirve para almacenar dato tipo cadena de caracteres con espacio.
printf("\ncuantas horas trabajas por semana: ");
scanf("%d", &horas_trabajadas);
printf("\n cuanto ganas por hora: ");
scanf("%f", &pago_porhora);
sueldo_semanal = funcion_sueldo_sema(horas_trabajadas, pago_porhora);
printf("__________________________________________________________________________\n");
printf("\n%stu sueldo semanal es: %.2f", strcat(nombre, apellidos), sueldo_semanal);
return 0;
}


