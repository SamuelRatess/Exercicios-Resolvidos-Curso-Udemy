#include <stdio.h>

int main(){

    double l, c, preco;

    printf("Digite a largura do terreno: ");
    scanf("%lf", &l);
    printf("Digite o comprimento do terreno: ");
    scanf("%lf", &c);
    printf("Digite o valor do metro quadrado: ");
    scanf("%lf", &preco);

    printf("Area do terreno = %.2lf\n", l*c);
    printf("Preco do terreno =  %.2lf\n", l*c*preco);   

    return 0;
}