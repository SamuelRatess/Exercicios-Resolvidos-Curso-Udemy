#include <stdio.h>

int main() {

    int n;
    int j = 0;
    double soma = 0;
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    int vet[n];

    for(int i = 0; i < n; i++) {
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
        if (!(vet[i]%2)) {
            soma = soma + vet[i];
            j++;
        }
    }

    double media = soma / j;

    if(soma != 0){
        printf("MEDIA DOS PARES = %lf\n", media);
    } else {
        printf("NENHUM NUMERO PAR\n");
    }
    
    return 0;
}