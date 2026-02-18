#include <stdio.h>

int main(){

    double preco, dinheiro;
    int qtd;

    printf("Preço unitário do produto: ");
    scanf("%lf", &preco);    
    printf("Quantidade comprada: ");
    scanf("%d", &qtd);
    printf("Dinheiro recebido: ");
    scanf("%lf", &dinheiro);

    printf("Troco = %.2lf", dinheiro - (preco * qtd) );

    return 0;
}