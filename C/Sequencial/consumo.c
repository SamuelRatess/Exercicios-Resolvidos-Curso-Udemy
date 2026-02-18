#include <stdio.h>

int main(){

    int x;
    double y;
    
    printf("Distancia percorrida: ");
    scanf("%d", &x);    

    printf("Combustível gasto: ");
    scanf("%lf", &y);

    printf("Consumo medio = %.3lf", x/y );

    return 0;
}