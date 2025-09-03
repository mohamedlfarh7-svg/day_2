#include <stdio.h>
#include <stdlib.h>

int main()
{
    char caractere ;

    printf("entrer le caractere : ");
    scanf("%c",&caractere);

    switch(caractere){
        case 'a':
        case 'o':
        case 'i':
        case 'u':
        case 'e':
        case 'A':
        case 'O':
        case 'I':
        case 'U':
        case 'E':
            printf("est un voyelle ");
            break;

        default :
            printf("est un non voyelle");
            break;



    }
    return 0;
}
