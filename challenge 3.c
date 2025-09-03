#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x , y ;

    printf("entrer la valeur de x :");
    scanf("%d",&x);

    printf("entrer la valeur de y :");
    scanf("%d",&y);

    if(x==y){

        printf("la resultat  ( %d + %d )*3 = %d",x,y,(x+y)*3);
    }
    else {
        printf("la resultat   %d + %d  = %d",x,y,x+y);
    }
    return 0;
}
