#include <stdio.h>
#include <Windows.h>
int main (){
    
    int horas, minutos, seg, x = 1000; 
    char stop;
   
   for(horas = 0; horas < 24; horas++){
    for(minutos = 0; minutos < 60; minutos++){
        for(seg = 0; seg < 60; seg++){
           printf("%02d : %02d : %02d.\r", horas, minutos, seg);
           Sleep (x) ;
        }
    }
    
   }

    return 0;
}