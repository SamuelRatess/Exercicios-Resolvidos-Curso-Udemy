#include <stdio.h>
#include <string.h>

void ler_texto(char *buffer, int length) {
    fgets(buffer, length, stdin);
    strtok(buffer, "\n");
} 

void limpar_entrada() {
    char c;
    while ((c = getchar()) != '\n' && c != EOF) {}
} 

int main() {

    int n;
    double somaAltura = 0, j = 0;

    printf("Quantas pessoas serao digitadas? ");
    scanf("%d", &n);

    int idade[n];
    char nomes[n][50];
    double alturas[n];

    for(int i = 0; i < n; i++) {
        printf("Dados da %da pessoa:\n", i+1);
        printf("Nome: ");
        limpar_entrada();
        ler_texto(nomes[i], 50);
        printf("Idade: ");
        scanf("%d", &idade[i]);
        printf("Altura: ");
        scanf("%lf", &alturas[i]);
        somaAltura = somaAltura + alturas[i];
    }

    printf("\nAltura média: %.2lf\n", somaAltura / n);

    for(int i = 0; i < n; i++) {
        if (idade[i] < 16) {
            j++;
        }
    }
    
    printf("Pessoas com menos de 16 anos: %.2lf%%\n", j / n * 100);

    for(int i = 0; i < n; i++) {
        if (idade[i] < 16) {
            printf("%s\n", nomes[i]);
        }
    }

    return 0;
}