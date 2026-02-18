#include <stdio.h>

int main() {

    int n;
    int j = 0;
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    int vet[n];

    for(int i = 0; i < n; i++) {
        printf("Digite um numero: ");
        scanf("%d", &vet[i]);
    }

    printf("\nNUMEROS PARES:\n");

    for(int i = 0; i < n; i++) {
        if (!(vet[i]%2)) {
            printf("%d  ", vet[i]);
            j++;
        }
    }

    printf("\n\nQUANTIDADE DE PARES = %d\n", j);

    return 0;
}