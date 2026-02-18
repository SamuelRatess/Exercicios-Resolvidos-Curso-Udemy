#include <stdio.h>
#define pi 3.14159265358979323846

int main(){

    double raio;

    printf("Digite o valor do raio do circulo: ");
    scanf("%lf", &raio);    

    printf("AREA = %.3lf", raio * raio * pi );

    return 0;
}