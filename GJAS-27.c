// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-27 - Tabuada de um numero com for
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-27 - Tabuada de um numero com for                    *\n");
    printf("***********************************************************************\n\n");

    int num, i;

    printf("Digite um numero para ver a tabuada: ");
    scanf("%d", &num);

    printf("\nTabuada do %d:\n", num);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
