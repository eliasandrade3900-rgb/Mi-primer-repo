#include <stdio.h>
struct coche{
    int id;
    char modelo[67];
    float precio_renta;
};
int main (){
struct coche coche1;
struct coche *ptr = &coche1;
printf("\n dame el id de el coche: ");
scanf("%d", &ptr->id);
printf("\n dame el modelo de el coche: ");
scanf("%s", &ptr->modelo);
printf("\ndame el precio: ");
scanf("%f", &ptr ->precio_renta);
printf("\n tu id es: %d", ptr->id);
printf("\n tu modelo es: %s", ptr->modelo);
printf("\ntu precio es: %.2f", ptr->precio_renta);
printf("\nel tamaño de la estructura es: %d", sizeof(struct coche));//para saber el tamaño de laestructurase define sizeof(struct, "nombre de la estructura")
    return 0;
}