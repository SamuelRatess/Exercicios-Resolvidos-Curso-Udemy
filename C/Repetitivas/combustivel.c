#include <stdio.h>

int main(){

    int alcool = 0, diesel = 0, gasolina = 0, comb;

    printf("Informe um codigo (1, 2, 3) ou 4 para parar: ");
    scanf("%d", &comb);

    while(!(comb == 4)){
        switch (comb) {
        case 1:
            alcool++;
            break;
        case 2:
            gasolina++;
            break;
        case 3:
            diesel++;
            break;
        }
        printf("Informe um codigo (1, 2, 3) ou 4 para parar: ");
        scanf("%d", &comb);
    }
    
    printf("\nAlcool: %d\n", alcool);
    printf("Gasolina: %d\n", gasolina);
    printf("Diesel: %d\n", diesel);

    return 0;
}