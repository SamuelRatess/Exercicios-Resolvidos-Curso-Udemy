#include <stdio.h>

int main(){

    int row, col;

    printf("Qual a quantidade de linhas da matriz? ");
    scanf("%d", &row);
    printf("Qual a quantidade de colunas da matriz? ");
    scanf("%d", &col);

    int mat[row][col];

    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        } 
    }

    printf("VALORES NEGATIVOS:\n");

    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++) {
            if (mat[i][j] < 0) {
                printf("%d\n", mat[i][j]);
            }
        } 
    }

    return 0;
}