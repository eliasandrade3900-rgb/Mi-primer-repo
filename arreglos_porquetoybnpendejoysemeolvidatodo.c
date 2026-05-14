#include <stdio.h>

int main(){
    int arreglo[10];
    int i;
    int j = 1;
    for(i = 0; i < 10; i++ ){
        printf("\ndame el arreglo %d: ", j);
        scanf("%d", &arreglo[i]);
        j++;
    }
    for(int k = 9; k >= 0; k--){
        printf("\n%d", arreglo[k]);
    }
    return 0;
}