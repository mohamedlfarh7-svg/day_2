#include <stdio.h>
#include <stdlib.h>

int main()
{
    float moyenne ;

    printf("entrer la moyenne de etudiant :");
    scanf("%f",&moyenne);

    if(moyenne>=16){
        printf("mention tres bien");
    }
    else if(moyenne>=14 && moyenne<16){
        printf("mention  bien");
    }
    else if(moyenne>=12 && moyenne<14){
        printf("mention assez bien");
    }
    else if(moyenne>=10 && moyenne<12){
        printf("mention passable");
    }
    else{
        printf("mention recale");
    }

    return 0;
}
