// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-39 - Verificar numero positivo com while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-39 - Verificar numero positivo com while             *\n");
    printf("***********************************************************************\n\n");

    float num;

    printf("Digite um numero positivo: ");
    scanf("%f", &num);

    while (num <= 0) {
        printf("Valor invalido! Digite um numero positivo: ");
        scanf("%f", &num);
    }

    printf("\nValor aceito: %.2f\n", num);

    return 0;
}
