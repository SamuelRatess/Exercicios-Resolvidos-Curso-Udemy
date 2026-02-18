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

    int idade[n];
    char nomes[n][50];

    for(int i = 0; i < n; i++) {
        printf("Dados da %da pessoa:\n", i+1);
        printf("Nome: ");
        limpar_entrada();
        ler_texto(nomes[i], 50);
        printf("Idade: ");
        scanf("%d", &idade[i]);
    }

    int maiores = idade[0];

    for(int i = 0; i < n; i++) {
        if (idade[i] > maiores) {
            maiores = idade[i];
        }
    }

    for(int i = 0; i < n; i++) {
        if (idade[i] == maiores) {
            printf("PESSOA MAIS VELHA: %s\n", nomes[i]);
        }
    }
    
    

    return 0;
}