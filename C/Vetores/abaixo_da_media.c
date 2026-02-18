#include <stdio.h>

int main() {

    int n;
    double soma = 0, media;

    printf("Quantos elementos vai ter o vetor? ");
    scanf("%d", &n);

    double vet[n];

    for(int i = 0; i < n; i++) {
        printf("Digite um numero: ");
        scanf("%lf", &vet[i]);
        soma = soma + vet[i];
    }

    media = soma / n;

    printf("\nMEDIA DO VETOR = %.3lf", media);
    printf("\nELEMENTOS ABAIXO DA MEDIA:\n");

    for(int i = 0; i < n; i++) {
        if (vet[i] < media) {
            printf("%.2lf\n", vet[i]);
        }
    }

    return 0;
}