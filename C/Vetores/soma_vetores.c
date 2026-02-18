#include <stdio.h>

int main() {

    int n;
    
    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &n);

    double vetA[n];
    double vetB[n];

    printf("Digite os valores do vetor A:\n");
    for(int i = 0; i < n; i++) {
        scanf("%lf", &vetA[i]);
    }

    printf("Digite os valores do vetor B:\n");
    for(int i = 0; i < n; i++) {
        scanf("%lf", &vetB[i]);
    }

    printf("VETOR RESULTANTE:\n");
     for(int i = 0; i < n; i++) {
        printf("%.2lf\n", vetA[i] + vetB[i]);
    }

    return 0;
}