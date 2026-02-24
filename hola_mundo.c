#include <stdio.h>

int main ()
{
    int opcion;
    int i;
    int resultado2;
   printf("que quiere hacer? \n");
   printf("(1) contar del uno al 100\n (2)contar de 2 en dos hasta el 100\n");
   scanf("%d", &opcion);


    if (opcion == 1)
    {
        printf("contar del 1 al 100:\n ");
        for(i = 0;i <= 100; i++)
        {
          printf("%d.\n",i);
        }
    }
    else if (opcion == 2)
    {
        printf("contar de dos en dos hasta el 100:\n");
        for ( i = 0; i <= 100; i++)
        {
            resultado2 = i * 2;
            printf("%d.\n", resultado2);
        }  
    }
     else 
    {
            printf("error: intenta de nuevo\n");
    }    
    return 0;
}

