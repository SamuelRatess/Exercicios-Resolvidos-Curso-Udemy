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

    printf("Quantas pessoas voce vai digitar? ");
    scanf("%d", &n);

    double nota1[n];
    double nota2[n];
    double media[n];
    char nomes[n][50];

    for(int i = 0; i < n; i++) {
        printf("Digite nome, primeira e segunda nota do %do aluno:\n", i+1);
        limpar_entrada();
        ler_texto(nomes[i], 50);
        scanf("%lf", &nota1[i]);
        scanf("%lf", &nota2[i]);
    }

    for(int i = 0; i < n; i++) {
        media[i] = (nota1[i] + nota2[i]) / 2.0;
    }

    printf("Alunos aprovados:\n");
    for(int i = 0; i < n; i++) {
        if (media[i] >= 6.0) {
            printf("%s\n", nomes[i]);
        }
    }

    return 0;
}