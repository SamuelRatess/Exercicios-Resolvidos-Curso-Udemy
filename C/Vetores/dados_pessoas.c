#include <stdio.h>

int main(){

    int n;

    printf("Quantas pessoas serao digitadas? ");
    scanf("%d", &n);

    double altura[n];
    char genero[n];

    for(int i = 0; i < n; i++) {
        printf("Altura da %da pessoa: ", i + 1);
        scanf("%lf", &altura[i]);
        printf("Genero da %da pessoa: ", i + 1);
        scanf(" %c", &genero[i]);
    }

    double menor = altura[0];
    double maior = altura[0];

    for(int i = 0; i < n; i++) {
        if (menor > altura[i]){
            menor = altura[i];
        }
        
    }
    
    for(int i = 0; i < n; i++) {
        if (maior < altura[i]){
            maior = altura[i];
        }
    }

    double soma = 0;
    int j = 0, h = 0;

    for(int i = 0; i < n; i++) {
        if((genero[i] == 'F') || (genero[i] == 'f')){
            soma = soma + altura[i];
            j++;
        } else {
            h++;
        }
    }

    printf("\nMenor altura = %.2lf\n", menor);
    printf("Maior altura = %.2lf\n", maior);
    printf("Media das alturas das mulheres = %.2lf\n", soma / j);
    printf("Numero de homens = %d\n", h);

    return 0;
}