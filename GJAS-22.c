// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-22 - Par ou impar
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-22 - Par ou impar                                    *\n");
    printf("***********************************************************************\n\n");

    int num;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num % 2 == 0) {
        printf("\nO numero %d e PAR!\n", num);
    } else {
        printf("\nO numero %d e IMPAR!\n", num);
    }

    return 0;
}
