#include <stdio.h>

int main(){

    int tempo;
    double custo = 50.00;

    printf("Digite a quantidade de minutos: ");
    scanf("%d", &tempo);
    
    if(tempo > 100) {
        printf("Valor a pagar: %.2lf", custo + 2.0 * (tempo - 100));
    } else {
        printf("Valor a pagar: %.2lf", custo);
    }
    return 0;
}