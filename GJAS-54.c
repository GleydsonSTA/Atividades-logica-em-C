// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-54 - Validar numero entre 1 e 5
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-54 - Validar numero entre 1 e 5                      *\n");
    printf("***********************************************************************\n\n");

    int nivel;

    do {
        printf("Escolha o nivel de dificuldade (1 a 5): ");
        scanf("%d", &nivel);

        if (nivel < 1 || nivel > 5) {
            printf("Nivel invalido! Escolha um valor entre 1 e 5.\n");
        }

    } while (nivel < 1 || nivel > 5);

    printf("\nNivel %d selecionado. Boa sorte!\n", nivel);

    return 0;
}
