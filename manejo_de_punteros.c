#include <stdio.h>
#include <stdlib.h>
void change_value(char *letter){
*letter = 'b';
}
int main (){
   
char *l = malloc(sizeof(char));
if (l == NULL){
    fprintf(stderr, "error: coould not allonce emory\n");
    return (*l);
}
*l = 'a';
change_value(l);
printf("%c", *l);
free(l);
    return 0;
}