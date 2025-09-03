#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
    int a , b , c ;
    float x1 , x2 , x , delta ;

    printf("entrer la valeur de a :");
    scanf("%d",&a);

    printf("entrer la valeur de b :");
    scanf("%d",&b);

    printf("entrer la valeur de c :");
    scanf("%d",&c);

    delta = pow(b,2)-(4*a*c);

    if(delta>0){
        x1=(-b-sqrt(delta))/(2*a);
        x2=(-b+sqrt(delta))/(2*a);
        printf("equation admet deux solution : x1= %f , x2 = %f ", x1,x2);
    }
    else if (delta==0){
        x=(-b/2*a);
        printf("equation admet unique solution : x = %f",x);
    }
    else {
        printf("equation ne admet pas un solution ");
    }
    return 0;
}
