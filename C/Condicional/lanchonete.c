#include <stdio.h>

int main(){

    int x, qtd;
    double preco;

    printf("Codigo do produto comprado: ");
    scanf("%d", &x);
    printf("Quantidade comprada: ");
    scanf("%d", &qtd);

    switch (x)
    {
    case 1:
        preco = 5.00;

        break;
    case 2:
        preco = 3.50;
        break;
    case 3:
        preco = 4.80;
        break;
    case 4:
        preco = 8.90;
        break;
    case 5:
        preco = 7.32;
        break;
    default:
        printf("Codigo digitado Invalido");
        break;
    }

    printf("Valor a pagar: R$%.2lf", preco * qtd);
    return 0;
}

