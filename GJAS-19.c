// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-19 - Ordem crescente (tres numeros)
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-19 - Ordem crescente (tres numeros)                  *\n");
    printf("***********************************************************************\n\n");

    float a, b, c, temp;

    printf("Digite a pontuacao do 1o aluno: ");
    scanf("%f", &a);
    printf("Digite a pontuacao do 2o aluno: ");
    scanf("%f", &b);
    printf("Digite a pontuacao do 3o aluno: ");
    scanf("%f", &c);

    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    printf("\nClassificacao em ordem crescente:\n");
    printf("1o lugar: %.2f\n", a);
    printf("2o lugar: %.2f\n", b);
    printf("3o lugar: %.2f\n", c);

    return 0;
}
