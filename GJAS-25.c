// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-25 - Notas e aprovacao
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-25 - Notas e aprovacao                               *\n");
    printf("***********************************************************************\n\n");

    float media;

    printf("Digite a media final do aluno: ");
    scanf("%f", &media);

    if (media >= 7.0) {
        printf("\nSituacao: APROVADO! Media: %.1f\n", media);
    } else if (media >= 5.0) {
        printf("\nSituacao: RECUPERACAO! Media: %.1f\n", media);
    } else {
        printf("\nSituacao: REPROVADO! Media: %.1f\n", media);
    }

    return 0;
}
