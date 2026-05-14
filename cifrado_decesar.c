#include <stdio.h>

int main (){
    char palabra[6];
    int j = 0, i  = 0;
    printf("dame la palabra: ");    scanf("%s", &palabra);
    printf("\ntu palabra original: %s ");
   /* for(int i = 0; palabra[i] != '\0'; i++){
    palabra[i] = palabra[i] + 3;
    }*/
    while (j < 3 && palabra[i] != 3){
    palabra[i] = palabra[i] + 1;
    j++;
    i++;
    }

    
    printf("%s", palabra);
    return 0;
}