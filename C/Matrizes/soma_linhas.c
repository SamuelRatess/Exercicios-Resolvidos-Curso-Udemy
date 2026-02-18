#include <stdio.h>

int main(){

    int row, col;

    printf("Qual a quantidade de linhas da matriz? ");
    scanf("%d", &row);
    printf("Qual a quantidade de colunas da matriz? ");
    scanf("%d", &col);

    double mat[row][col];
    double vet[row];

    for (int i = 0; i < row; i++){
        printf("Digite os elementos da %da. linha:\n", i + 1);
        for (int j = 0; j < col; j++) {
            scanf("%lf", &mat[i][j]);
        } 
    }

    for (int i = 0; i < row; i++){
        vet[i] = 0;
        for (int j = 0; j < col; j++) {
            vet[i] = mat[i][j] + vet[i];
        } 
    }

    printf("VETOR GERADO:\n");
    for (int i = 0; i < row; i++){
        printf("%.1lf\n", vet[i]);
    }


    return 0;
}