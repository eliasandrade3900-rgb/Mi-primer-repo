#include <stdio.h>
void funcion_factorial (){
int x, aux = 1 ;
printf("dame el factorial ");
scanf("%d", &x);
for(int i = x; i > 0; i--){
    aux *= i;
    printf("/nel resultado es %d * %d = %d",i , aux, aux);
}
}
int main (){
    funcion_factorial();
    return 0;
}