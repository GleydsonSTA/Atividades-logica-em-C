// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-21 - Numero positivo ou negativo
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-21 - Numero positivo ou negativo                     *\n");
    printf("***********************************************************************\n\n");

    float valor;

    printf("Digite o valor: ");
    scanf("%f", &valor);

    if (valor > 0) {
        printf("\nValor POSITIVO - Representa LUCRO!\n");
    } else if (valor < 0) {
        printf("\nValor NEGATIVO - Representa PREJUIZO!\n");
    } else {
        printf("\nValor ZERO - Sem lucro e sem prejuizo.\n");
    }

    return 0;
}
