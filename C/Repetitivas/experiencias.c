#include <stdio.h>

int main(){

    int n, x, coelhos = 0, sapo = 0, rato = 0, total; 
    char tipo;
    
    printf("Quantos casos de teste serao digitados? ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        printf("Quantidade de cobaias: ");
        scanf("%d", &x);
        printf("Tipo de cobaia: ");
        scanf(" %c", &tipo);

        if((tipo == 'C') || (tipo == 'c')){
            coelhos += x;
        } else if ((tipo == 'S') || (tipo == 's')) {
            sapo += x;
        } else {
            rato += x;
        }
    }

    total = coelhos + sapo + rato;
    double divCoelho = (double) coelhos / total * 100;
    double divRato   = (double) rato / total * 100;
    double divSapo   = (double) sapo / total * 100;

    printf("\nRELATORIO FINAL:\n");
    printf("Total: %d cobaias\n", total);
    printf("Total de coelhos: %d\n", coelhos);
    printf("Total de ratos: %d\n", rato);
    printf("Total de sapos: %d\n", sapo);
    printf("Percentual de coelhos: %.2lf\n", divCoelho);
    printf("Percentual de ratos: %.2lf\n", divRato);
    printf("Percentual de sapos: %.2lf\n", divSapo);

    return 0;
}