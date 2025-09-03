#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x , y ;

    printf("entrer la valeur de x :");
    scanf("%d",&x);

    printf("entrer la valeur de y :");
    scanf("%d",&y);

    if(x%2==0)
        printf("nombre paire ");
    else
        printf("nombre impaire ");
    return 0;
}
