#include <stdio.h>

/*Ejercicio: Gestión de Alumnos Crea un programa que:Defina una estructura Alumno con: matrícula (int),
 nombre (cadena) y promedio (float).Declare un arreglo para 3 alumnos.Pida los datos de cada uno por teclado.Al final,
 el programa debe mostrar el nombre y el promedio únicamente de los alumnos que tengan un promedio mayor o igual a 8.0.*/
 struct gestor_alumnos{
    int matricula;
    char nombre[67];
    float promedio;
 };
 int main(){
struct gestor_alumnos alumnosh[3];//aarreglos en toda la estructura.
int j = 1;
//arreglo que da el nombre.
for(int k = 0; k < 3; k++){
    printf("\ndame el primer nombre de el %d alumno: ", j); scanf("%s", alumnosh[k].nombre);//struct + arreglo + variable de la struct.
    j++;
}
j = 1;
//arreglo que da la matricula
for (int k = 0; k < 3; k++){//aunque es la misma variable se declara de nuevo porque terminando el ciclo automaticamente se borra
    printf("\ndame la matricula de el alumnos %d: ", j); scanf("%d", &alumnosh[k].matricula);
    j++;
}
j = 1;
//da el promedio d el alumno con un arreglo.
for (int i = 0; i < 3; i++){
    printf("\ndame el promedio de el alumno %d:", j); scanf("%f", &alumnosh[i].promedio);
    j++;
}
printf("\nlos alumos con promedio alto son: ");
for(int k = 0; k < 3; k++){
    if (alumnosh[k].promedio >= 8 ){
       printf("\nnombre de el alumno: %s", alumnosh[k].nombre);
       printf("\nla matricula de el alumno es: %d", alumnosh[k].matricula);
       printf("\nel alumno saco: %.2f", alumnosh[k].promedio);
    }
}
    return 0;
 }