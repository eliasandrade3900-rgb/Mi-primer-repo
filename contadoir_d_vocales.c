#include <stdio.h>

int main (){

    char palabra[50];
    char *p = &palabra[0];
    printf("dame tu palabra: ");    scanf("%s", palabra);
    int i = 1;
    while (*p != '\0'){//repitete mientras no sea final de cadena '\0'
        p++;
        if(*p == 'a' || *p == 'e' || *p == 'i' || *p == 'o' || *p == 'u'){//el '&' es una condicion extra que se debe cumplir y '|' es una opcion extra que se puede cumplir 
            printf("\n%c", *p);
            i++;
        } 
        
    }
    printf("\n tu palabra tiene %d° de vocales", i);

    return 0;
}