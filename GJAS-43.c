// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-43 - Soma dos pares entre 1 e 100 com while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-43 - Soma dos pares entre 1 e 100 com while         *\n");
    printf("***********************************************************************\n\n");

    int i = 1, soma = 0;

    while (i <= 100) {
        if (i % 2 == 0) {
            soma = soma + i;
        }
        i++;
    }

    printf("Soma de todos os numeros pares entre 1 e 100: %d\n", soma);

    return 0;
}
