#include <stdio.h>

int main(){
    char palabra[67];
    printf("dame la palabra: ");    scanf("%s", palabra);
    char *ptr = &palabra[0];//el puntero es char porque apunta a un char.
    int i = 1;
    while(*ptr != '\0'){
        ptr++;
        i++;
    }
    printf("%d", i);
    return 0;
}