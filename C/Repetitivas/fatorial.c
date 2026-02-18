#include <stdio.h>

int main(){

    int n, fatorial = 1; 
    
    printf("Digite o valor de N: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        fatorial = fatorial * i;
    }

    if(n == 0){
        fatorial = 1;
    }

    printf("FATORIAL = %d", fatorial);

    return 0;
}