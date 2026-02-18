#include <stdio.h>

int main(){

    double a, b, c;
    
    printf("Digite a medida A: ");
    scanf("%lf", &a);    
    printf("Digite a medida B: ");
    scanf("%lf", &b);
    printf("Digite a medida C: ");
    scanf("%lf", &c);

    printf("AREA DO QUADRADO = %.4lf\n", a*a );
    printf("AREA DO TRIANGULO = %.4lf\n", a * b / 2.0 );
    printf("AREA DO TRAPEZIO = %.4lf\n", (a + b) * c / 2.0 );

    return 0;
}