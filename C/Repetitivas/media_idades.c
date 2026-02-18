#include <stdio.h>

int main(){

    int n, d = 0;
    double media, soma = 0;

    printf("Digite as idades: \n");
    scanf("%d", &n);

    if(n < 0) {
        printf("IMPOSSIVEL CALCULAR");
        return 0;
    }

    while(n > 0) {
        soma = soma + n;
        d++;
        scanf("%d", &n);
    }
    
    
    media = soma / d;
    printf("MEDIA = %.2lf", media);

    return 0;
}