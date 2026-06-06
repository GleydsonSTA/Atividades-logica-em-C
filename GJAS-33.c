// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-33 - Multiplos de 3 entre 1 e 30
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-33 - Multiplos de 3 entre 1 e 30                     *\n");
    printf("***********************************************************************\n\n");

    int i;

    printf("Multiplos de 3 entre 1 e 30:\n");
    for (i = 1; i <= 30; i++) {
        if (i % 3 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
