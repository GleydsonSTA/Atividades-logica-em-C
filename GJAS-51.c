// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-51 - Contagem regressiva com do...while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-51 - Contagem regressiva com do...while              *\n");
    printf("***********************************************************************\n\n");

    int i = 10;

    printf("Contagem regressiva:\n");
    do {
        printf("%d...\n", i);
        i--;
    } while (i >= 1);

    printf("JA!!!\n");

    return 0;
}
