#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nbr_annee,mois , jour , heures , minutes , seconde ,choix ;

    printf("entrer le nombre annee :");
    scanf("%d",&nbr_annee);

    printf("entrer choix chez vous transforme(1:mois,2:jour,3:heures,4:minutes,5:secondes ) :");
    scanf("%d",&choix);

    switch(choix)
    {
        case 1 :
            mois = nbr_annee * 12 ;
            printf("%d ans en mois = %d mois ",nbr_annee,mois);
            break;

        case 2 :
            jour = nbr_annee * 365 ;
            printf("%d ans en jour = %d jour ",nbr_annee,jour);
            break;

        case 3 :
            heures = nbr_annee * 365 * 24 ;
            printf("%d ans en heures = %d h",nbr_annee,heures);
            break;

        case 4 :
            minutes = nbr_annee * 365 * 24 * 60 ;
            printf("%d ans en minutes = %d min",nbr_annee,minutes);
            break;

        case 5 :
            seconde = nbr_annee * 365 * 24 * 60 * 24 ;
            printf("%d ans en secondes = %d s ",nbr_annee,seconde);
            break;
    default:
    }



    return 0;
}
