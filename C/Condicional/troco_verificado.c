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

    if(dinheiro > preco * qtd){
        printf("TROCO = %.2lf", dinheiro - preco * qtd);
    }
    else {
        printf("DINHEIRO INSUFICIENTE. FALTAM %.2lf REAIS ", preco * qtd - dinheiro);
    }

    return 0;
}
/*
Preço unitário do produto: 8.00
Quantidade comprada: 2
Dinheiro recebido: 20.00
TROCO = 4.00 
*/