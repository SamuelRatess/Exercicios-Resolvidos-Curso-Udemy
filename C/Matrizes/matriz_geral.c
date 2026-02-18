#include <stdio.h>
#include <math.h>

int main(){

    int n;

    printf("Qual a ordem da matriz? ");
    scanf("%d", &n);

    double mat[n][n];

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%lf", &mat[i][j]);
        } 
    }

    //soma positivos
    double somaPosi = 0;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) {
            if (mat[i][j] > 0) {
                somaPosi = somaPosi + mat[i][j];
            }
        } 
    }
    printf("\nSOMA DOS POSITIVOS: %.1lf\n", somaPosi);
    
    int linha;
    printf("\nEscolha uma linha: ");
    scanf("%d", &linha);
    printf("LINHA ESCOLHIDA: ");
    for (int j = 0; j < n; j++) {
        printf("%.1lf ", mat[linha][j]);
    } 

    int coluna;
    printf("\n\nEscolha uma coluna: ");
    scanf("%d", &coluna);
    printf("COLUNA ESCOLHIDA: ");
    for (int j = 0; j < n; j++) {
        printf("%.1lf ", mat[j][coluna]);
    } 

    printf("\n\nDIAGONAL PRINCIPAL: ");
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) {
            if (i == j) {
                printf("%.1lf ", mat[i][j]);
            }
        } 
    }

    printf("\n\nMATRIZ ALTERADA:\n");
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) {
            if (mat[i][j] < 0) {
                mat[i][j] = pow(mat[i][j], 2.0);
            }
        } 
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) {
            printf("%.1lf ", mat[i][j]);
        } 
        printf("\n");
    }

    return 0;
}