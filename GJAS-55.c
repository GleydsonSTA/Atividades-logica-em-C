// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-55 - Ler numeros e mostrar o maior (ate digitar negativo)
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-55 - Ler numeros e mostrar o maior                   *\n");
    printf("***********************************************************************\n\n");

    float num, maior = -1;

    printf("Digite os numeros (negativo para encerrar):\n");

    do {
        printf("Numero: ");
        scanf("%f", &num);

        if (num >= 0 && num > maior) {
            maior = num;
        }

    } while (num >= 0);

    if (maior == -1) {
        printf("\nNenhum numero positivo foi digitado.\n");
    } else {
        printf("\nO maior numero informado foi: %.2f\n", maior);
    }

    return 0;
}
