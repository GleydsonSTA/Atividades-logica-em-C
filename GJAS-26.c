// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-26 - Contar de 1 a 10 com for
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-26 - Contar de 1 a 10 com for                        *\n");
    printf("***********************************************************************\n\n");

    int i;

    printf("Chamada de alunos:\n");
    for (i = 1; i <= 10; i++) {
        printf("Numero %d\n", i);
    }

    return 0;
}
