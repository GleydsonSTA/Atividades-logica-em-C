// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-42 - Quantidade de numeros impares digitados
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-42 - Quantidade de numeros impares digitados         *\n");
    printf("***********************************************************************\n\n");

    int num, i = 1, impares = 0;

    printf("Digite 10 numeros:\n");
    while (i <= 10) {
        printf("Numero %d: ", i);
        scanf("%d", &num);
        if (num % 2 != 0) {
            impares++;
        }
        i++;
    }

    printf("\nQuantidade de numeros impares: %d\n", impares);

    return 0;
}
