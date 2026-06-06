// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-28 - Soma dos 100 primeiros numeros naturais
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-28 - Soma dos 100 primeiros numeros naturais         *\n");
    printf("***********************************************************************\n\n");

    int i, soma = 0;

    for (i = 1; i <= 100; i++) {
        soma = soma + i;
    }

    printf("A soma dos numeros de 1 ate 100 e: %d\n", soma);

    return 0;
}
