#include <stdio.h>


void main()
{
    int a, b, n, i,c,var,x ;
    char r;
    
    printf("Bienvenido este programa imprime numeros \n");
    printf("Introduce el intervalo separado con una coma\n");
    scanf("%d, %d", &a, &b);
    printf("Introduce la cantidad de numeros que quieres que se inpriman en pantalla\n ");
    scanf("%d" ,&n);
     var= a-1;
     x=a;
    
    if(b<1001)
    {
        while(x<=b )
        {
            for(i=0; i<n && x <= b; i++)
            {
                var= var+1;
                printf("%d\n",var );
                 x=x+1;
   
            }
            printf("¿Desea continuar? s / n \n ");
            scanf(" %c", &r);
            if(r=='n')
            {
                x=b+1;
                printf("FIN\n ");
            }
        
        
        }
    }
    else
    {
      printf("El limite superior es 1000 intenta de nuevo  \n ");  
    }
   
}
