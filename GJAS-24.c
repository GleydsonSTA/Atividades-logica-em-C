// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-24 - Pode votar?
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-24 - Pode votar?                                     *\n");
    printf("***********************************************************************\n\n");

    int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade >= 18) {
        printf("\nVoce PODE votar! Exerca sua cidadania.\n");
    } else {
        printf("\nVoce NAO pode votar ainda. Faltam %d anos.\n", 18 - idade);
    }

    return 0;
}
