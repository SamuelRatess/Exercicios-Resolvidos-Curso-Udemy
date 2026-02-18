#include <stdio.h>

int main(){

    int n, t = 0;

    printf("Qual a ordem da matriz? ");
    scanf("%d", &n);

    int mat[n][n];

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        } 
    }

    printf("DIAGONAL PRINCIPAL:\n");
    
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) {
            if (mat[i][j] < 0) {
                t++;
            }
            if (j == i){
                printf("%d ", mat[i][j]);
            }
        } 
    }

    printf("\nQUANTIDADE DE NEGATIVOS = %d", t);

    return 0;
}