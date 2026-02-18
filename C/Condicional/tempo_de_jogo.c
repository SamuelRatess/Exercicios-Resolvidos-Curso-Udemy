#include <stdio.h>

int main(){

    int ini, fin;

    printf("Hora inicial: ");
    scanf("%d", &ini);
    printf("Hora final: ");
    scanf("%d", &fin);

    if(fin > ini) {
        printf("O JOGO DUROU %d HORA(S)", fin-ini);
    } else {
        printf("O JOGO DUROU %d HORA(S)", (fin + 24) - ini);
    }
    
    return 0;
}