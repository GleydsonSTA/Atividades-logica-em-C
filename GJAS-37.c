// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-37 - Soma de numeros ate digitar zero
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-37 - Soma de numeros ate digitar zero                *\n");
    printf("***********************************************************************\n\n");

    float num, soma = 0;

    printf("Digite os valores (0 para encerrar):\n");
    printf("Valor: ");
    scanf("%f", &num);

    while (num != 0) {
        soma = soma + num;
        printf("Valor: ");
        scanf("%f", &num);
    }

    printf("\nSoma total: %.2f\n", soma);

    return 0;
}
