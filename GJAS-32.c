// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-32 - Quadrado dos numeros de 1 a 10
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-32 - Quadrado dos numeros de 1 a 10                  *\n");
    printf("***********************************************************************\n\n");

    int i;

    printf("Numero  |  Quadrado\n");
    printf("--------|----------\n");
    for (i = 1; i <= 10; i++) {
        printf("   %2d   |    %3d\n", i, i * i);
    }

    return 0;
}
