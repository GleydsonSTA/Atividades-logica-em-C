// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-20 - Ano bissexto
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-20 - Ano bissexto                                    *\n");
    printf("***********************************************************************\n\n");

    int ano;

    printf("Digite um ano: ");
    scanf("%d", &ano);

    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        printf("\nO ano %d E bissexto! Tera 366 dias.\n", ano);
    } else {
        printf("\nO ano %d NAO e bissexto. Tera 365 dias.\n", ano);
    }

    return 0;
}
