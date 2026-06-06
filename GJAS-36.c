// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-36 - Contar ate 10 com while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-36 - Contar ate 10 com while                         *\n");
    printf("***********************************************************************\n\n");

    int i = 1;

    printf("Contando de 1 ate 10:\n");
    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}
