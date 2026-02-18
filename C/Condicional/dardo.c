#include <stdio.h>

int main(){

    double n1, n2, n3, maior;

    printf("Digite as tres distancias: \n");
    scanf("%lf", &n1);
    scanf("%lf", &n2);
    scanf("%lf", &n3);

    if((n1 > n2) && (n1 > n3)) {
        maior = n1;
    } else if(n2 > n3){
        maior = n2;
    } else{
        maior = n3;
    }

    printf("MAIOR DISTANCIA = %.2lf", maior);

    return 0;
}