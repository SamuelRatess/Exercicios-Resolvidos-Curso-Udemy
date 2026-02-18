#include <stdio.h>

int main() {

    int n;
    int j = 0;
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    double vet[10];

    for(int i = 0; i < n; i++) {
        printf("Digite um numero: ");
        scanf("%lf", &vet[i]);
    }

    double maior = vet[0];

    for(int i = 0; i < n; i++) {
        if (vet[i] > maior) {
            maior = vet[i];
            j = i;
        }
    }

    printf("\n\nMAIOR VALOR = %.1lf\n", maior);
    printf("POSICAO DO MAIOR VALOR = %d", j);

    return 0;
}