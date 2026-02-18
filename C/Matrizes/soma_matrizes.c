#include <stdio.h>

int main(){

    int row, col;

    printf("Qual a quantidade de linhas da matriz? ");
    scanf("%d", &row);
    printf("Qual a quantidade de colunas da matriz? ");
    scanf("%d", &col);

    int matA[row][col];
    int matB[row][col];

    printf("Digite os valores da matriz A:\n");
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &matA[i][j]);
        } 
    }

    printf("Digite os valores da matriz B:\n");
    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &matB[i][j]);
        } 
    }

    printf("MATRIZ SOMA:\n");

    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++) {
            printf("%d ", matA[i][j] + matB[i][j]);
        } 
        printf("\n");
    }

    return 0;
}