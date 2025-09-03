#include <stdio.h>
#include <stdlib.h>
#include<time.h>
int main()
{
    srand(time(0));


    int jour = 1 + (rand() % 7);

    char jour_Semaine;

    switch(jour) {
        case 1:
            jour_Semaine = printf("Lundi");
            break;
        case 2:
            jour_Semaine = printf("Mardi") ;
            break;
        case 3:
            jour_Semaine = printf("Mercredi");
            break;
        case 4:
            jour_Semaine = printf("Jeudi");
            break;
        case 5:
            jour_Semaine =printf("Vendredi") ;
            break;
        case 6:
            jour_Semaine = printf("Samedi");
            break;
        case 7:
            jour_Semaine = printf("Dimanche");
            break;
        default:
            jour_Semaine =printf("Erreur") ;
    }
    return 0;
}
