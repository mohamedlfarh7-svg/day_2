#include <stdio.h>
#include <stdlib.h>

int main()
{
    char c ;

    printf("entrer le caractere :");
    scanf(" %c",&c);

    if(c>=65 && c<=90 ){
        printf("%c est un majuscule",c);
    }
    else if(c>=97 && c<=122 ){
        printf("%c est un minuscule",c);
    }

    return 0;
}
