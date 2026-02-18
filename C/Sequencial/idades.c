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

int main(){

    int idade1, idade2;
    char nome1[50], nome2[50];

    
    printf("Dados da primeira pessoa: \nNome: ");
    ler_texto(nome1, 50);
    printf("Idade: ");
    scanf("%d", &idade1);
    printf("Dados da segunda pessoa: \nNome: ");
    limpar_entrada();
    ler_texto(nome2, 50);
    printf("Idade: ");
    scanf("%d", &idade2);

    printf("A idade média de %s e %s é de %.2lf anos", nome1, nome2, (idade1 + idade2) / 2.0);

    return 0;
}