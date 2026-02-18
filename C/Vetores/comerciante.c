#include <stdio.h>
#include <string.h>

int main(){

    int n;

    printf("Serao digitados dados de quantos produtos? ");
    scanf("%d", &n);

    char nomes[n][50];
    double compra[n];
    double venda[n];
    double lucro[n];

    for(int i = 0; i < n; i++){
        printf("Produto %d: \n", i+1);
        printf("Nome: ");
        scanf("%s", &nomes[i][0]);
        printf("Preco de compra: ");
        scanf("%lf", &compra[i]);
        printf("Preco de venda: ");
        scanf("%lf", &venda[i]);
    }

    for(int i = 0; i < n; i++){
        lucro[i] = (venda[i] - compra[i]) / compra[i] * 100;
    }

    int abaixo = 0, media = 0, alta = 0;
    double somaVenda = 0, somaCompra = 0;

    for(int i = 0; i < n; i++){
        if(lucro[i] > 20){
            alta++;
        } else if(lucro[i] >= 10){
            media++;
        } else {
            abaixo++;
        }
        somaVenda = somaVenda + venda[i];
        somaCompra = somaCompra + compra[i];
    }

    printf("RELATORIO:\n");
    printf("Lucro abaixo de 10%%: %d\n", abaixo);
    printf("Lucro entre 10%% e 20%%: %d\n", media);
    printf("Lucro acima de 20%%: %d\n", alta);
    printf("Valor total de compra: %.2lf\n", somaCompra);
    printf("Valor total de venda: %.2lf\n", somaVenda);
    printf("Lucro total: %.2lf\n", somaVenda - somaCompra);
    

    return 0;
}