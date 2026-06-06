// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-29 - Numeros pares de 0 a 50
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-29 - Numeros pares de 0 a 50                         *\n");
    printf("***********************************************************************\n\n");

    int i;

    printf("Numeros pares entre 0 e 50:\n");
    for (i = 0; i <= 50; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
