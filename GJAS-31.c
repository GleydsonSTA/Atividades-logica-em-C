// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-31 - Contagem regressiva
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-31 - Contagem regressiva                             *\n");
    printf("***********************************************************************\n\n");

    int i;

    printf("Preparem-se! Contagem regressiva:\n");
    for (i = 10; i >= 1; i--) {
        printf("%d...\n", i);
    }
    printf("JA!!!\n");

    return 0;
}
