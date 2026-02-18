#include <stdio.h>

int main() {

    int n, j = 0;
    double soma = 0;

    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    double vet[n];

    for(int i = 0; i < n; i++) {
        printf("Digite um numero: ");
        scanf("%lf", &vet[i]);
        soma = soma + vet[i];
        j++;
    }

    printf("\nVALORES = ");

    for(int i = 0; i < n; i++) {
        printf("%.1lf ", vet[i]);
    }

    printf("\nSOMA = %.2lf\n", soma);
    printf("MEDIA = %.2lf\n", soma / j);

    return 0;
}