
#include <stdio.h>
int funcion_de_suma(int a, int b){
    int resultado = a + b;
    return resultado;
}
int main (){
int sm_1, sm_2, result;
scanf("%d", &sm_1);
scanf("%d", &sm_2);
result = funcion_de_suma(sm_1, sm_2);
printf("%d", result);
return 0;
}

