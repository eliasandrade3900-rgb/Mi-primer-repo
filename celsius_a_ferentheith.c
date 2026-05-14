#include <stdio.h>
/*calcule celsious a ferentheith
formula = (1.8 * c°) + 32*/
int funcion_celsius_farentheith(float celcius){
    float farentheith = 0;
    farentheith = (1.8 * celcius) + 32;
    return farentheith;
}
int main(){
    float celcius = 0, farentheith = 0;
    printf("dame los grados celsius que quieres convertir\n");
    scanf("%f", &celcius);
    farentheith = funcion_celsius_farentheith(celcius);
    printf("en faerntheith son %.2f", farentheith);
    return 0;
}