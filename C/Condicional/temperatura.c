#include <stdio.h>

int main(){

    char temp;
    double cel, fah;

    printf("Voce vai digitar a temperatura em qual escala (C/F)? ");
    scanf("%c", &temp);

    if((temp == 'c') || (temp == 'C')){
        printf("Digite a temperatura em Celsius: ");
        scanf("%lf", &cel);
        fah = (cel * 9 / 5) + 32;
        printf("Temperatura equivalente em Fahrenheit: %.2lf", fah);
    } else if((temp == 'f') || (temp == 'F')){
        printf("Digite a temperatura em Fahrenheit: ");
        scanf("%lf", &fah);
        cel = (fah - 32) * 5 / 9;
        printf("Temperatura equivalente em Celsius: %.2lf", cel);
    } else {
        printf("Escala digitada invalida!");
    }


    return 0;
}