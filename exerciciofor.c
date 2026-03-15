// Dado um numero inteiro n>=0, calcular n!

#include <stdio.h>

int main() {
    
    int n;
    int p = 1;

    printf("insira um numero inteiro para receber o seu fatorial\n");
    scanf("%d", &n);
    
    for(int i = 1 ; i <= n; i++) {
        p = p * i;
    }

    printf("n! = %d\n", p);

    return 0;
}