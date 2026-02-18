#include <stdio.h>

int main(){

    int n1, n2;

    printf("Digite dois numeros inteiros:\n");
    scanf("%d", &n1);
    scanf("%d", &n2);

    if(n2 > n1){
        int temp = n1;
        n1 = n2;
        n2 = temp;
    }

    if(n1 % n2 == 0){
        printf("Sao multiplos");
    } else {
        printf("Nao sao multiplos");
    }

    return 0;
}