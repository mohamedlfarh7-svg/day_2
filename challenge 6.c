#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n ;
     printf("entrer la valeur de n :");
     scanf("%d",&n);

    if(n>0){
        printf("n est positif");
    }
    else if(n==0){
        printf("n est nul");
    }
    else {
        printf("n est negatif");
    }
    return 0;
}
