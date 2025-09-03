#include <stdio.h>
#include <stdlib.h>

int main()
{
    int caractere ;

    printf("entrer le caractere :");
    scanf("%c",&caractere);

    if(caractere>='A' && caractere<='Z' ){
        printf("le caractere est un majuscule");
    }
    else if(caractere>='a' && caractere<='z' ){
        printf("le caractere est un minuscule");
    }
    else {
        printf("ne est pas un caractere");
    }
    return 0;
}
