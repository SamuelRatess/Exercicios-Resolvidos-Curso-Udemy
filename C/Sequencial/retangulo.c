#include <stdio.h>
#include <math.h>

int main(){

    double base, altura;
    
    printf("Base do retangulo: ");
    scanf("%lf", &base);
    printf("Altura do retangulo: ");
    scanf("%lf", &altura);

    printf("AREA = %.4lf\n", base*altura);
    printf("PERIMETRO = %.4lf\n", 2*(base + altura));
    printf("DIAGONAL = %.4lf\n", sqrt(base * base + altura * altura));

    return 0;
}