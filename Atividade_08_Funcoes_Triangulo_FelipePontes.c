#include <stdio.h>
#include <stdbool.h>


bool eTrianguloValido(float a, float b, float c) {
    return (a + b > c) && (a + c > b) && (b + c > a);
}


void classificarTriangulo(float a, float b, float c) {
    if (a == b && b == c) {
        printf("TRIANGULO EQUILATERO\n");
    } else if (a == b || a == c || b == c) {
        printf("TRIANGULO ISOSCELES\n");
    } else {
        printf("TRIANGULO ESCALENO\n");
    }
}

int main() {
    float a, b, c;

    
    printf("Lado A: ");
    scanf("%f", &a);
    printf("Lado B: ");
    scanf("%f", &b);
    printf("Lado C: ");
    scanf("%f", &c);

    
    if (eTrianguloValido(a, b, c)) {
        classificarTriangulo(a, b, c);
    } else {
        printf("NAO FORMA UM TRIANGULO\n");
    }

    return 0;
}