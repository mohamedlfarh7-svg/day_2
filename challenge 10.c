#include <stdio.h>
#include <stdlib.h>

int main()
{
    int jour , mois , annee;
    char *Nmois[] ={"non choix" ,"janvier","fevrier" , "mars" , "april", "mai" , "juin" , "juillet" , "aout"  ,"septembre" , "octobre" , "novembre" , "decembre"};


    printf("entrer le jour :");
    scanf("%d",&jour);

    printf("entere le mois :");
    scanf("%d",&mois);

    printf("entrer la annee :");
    scanf("%d",&annee);

    if(mois<1 || mois>12){
        printf("le mois ne pas invalide");
        return 1 ;
    }
     if(jour<1 || jour>31){
        printf("le jour  ne pas invalide");
        return 1 ;
    }
    printf("%d -%s- %d",jour,Nmois[mois],annee);



    return 0;
}
