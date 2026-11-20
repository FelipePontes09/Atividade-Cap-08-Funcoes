#include <stdio.h>

int calcularFatorial(int n) {
    int fatorial = 1;
    
    for (int i = 1; i <= n; i++) {
        fatorial *= i;
    }
    
    return fatorial;
}

int main() {
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    if (numero < 0) {
        printf("Nao existe fatorial de numero negativo.\n");
    } else {
        int resultado = calcularFatorial(numero);
        printf("O Fatorial desse numero e: %d\n", resultado);
    }

    return 0;
}