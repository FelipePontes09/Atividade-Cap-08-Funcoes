#include <stdio.h>

#define PI 3.14159

float areaCirculo(float raio) {
    return PI * (raio * raio);
}

float areaRetangulo(float base, float altura) {
    return base * altura;
}

float areaTriangulo(float base, float altura) {
    return (base * altura) / 2.0;
}

int main() {
    int opcao;
    float raio, base, altura, resultado;

    printf("--- CALCULADORA GEOMETRICA ---\n");
    printf("1 - Circulo\n");
    printf("2 - Retangulo\n");
    printf("3 - Triangulo\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Digite o raio: ");
            scanf("%f", &raio);
            resultado = areaCirculo(raio);
            printf("AREA DO CIRCULO = %.2f\n", resultado);
            break;

        case 2:
            printf("Digite a base: ");
            scanf("%f", &base);
            printf("Digite a altura: ");
            scanf("%f", &altura);
            resultado = areaRetangulo(base, altura);
            printf("AREA DO RETANGULO = %.2f\n", resultado);
            break;

        case 3:
            printf("Digite a base: ");
            scanf("%f", &base);
            printf("Digite a altura: ");
            scanf("%f", &altura);
            resultado = areaTriangulo(base, altura);
            printf("AREA DO TRIANGULO = %.2f\n", resultado);
            break;

        default:
            printf("Opcao invalida!\n");
            break;
    }

    return 0;
}