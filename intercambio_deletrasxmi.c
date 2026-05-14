#include <stdio.h>

int main(){
   short i = 0;
   int J = 0;
   while(i <= 30){
      i++;
   printf("%hd\n\n", J);//aqui ocupa menos ram pues calcula y busca el numero que le estoy poniendo entre los 32,000 que tiene disponible para leer 
   }
   printf("esto ocupa de ram: %lu bytes\n", sizeof(i));//se especifica que %lu para mostrar el tamaño.
   while (J <= 30){
      J++;
      printf("%d\n\n", J);//aqui ocupa mas ram pues cacula el numero entre los 2billones de numeros que tiene como dispinibilidad
   }
    printf("esto ocupa de ram: %lu bytes\n", sizeof(J));
   
   return 0;
}
