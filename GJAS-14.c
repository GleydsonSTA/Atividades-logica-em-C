// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-14 - Tipo de Triangulo
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-14 - Tipo de Triangulo                               *\n");
    printf("***********************************************************************\n\n");

    float a, b, c;

    printf("Digite o lado A do triangulo: ");
    scanf("%f", &a);
    printf("Digite o lado B do triangulo: ");
    scanf("%f", &b);
    printf("Digite o lado C do triangulo: ");
    scanf("%f", &c);

    if (a == b && b == c) {
        printf("\nTriangulo EQUILATERO - todos os lados sao iguais!\n");
    } else if (a == b || b == c || a == c) {
        printf("\nTriangulo ISOSCELES - dois lados sao iguais!\n");
    } else {
        printf("\nTriangulo ESCALENO - todos os lados sao diferentes!\n");
    }

    return 0;
}
