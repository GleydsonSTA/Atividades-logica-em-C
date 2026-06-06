// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-46 - Contar de 1 a 10 com do...while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-46 - Contar de 1 a 10 com do...while                 *\n");
    printf("***********************************************************************\n\n");

    int i = 1;

    printf("Contando de 1 ate 10:\n");
    do {
        printf("%d\n", i);
        i++;
    } while (i <= 10);

    return 0;
}
