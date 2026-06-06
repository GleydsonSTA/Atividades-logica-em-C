// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-40 - Tabuada com while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-40 - Tabuada com while                               *\n");
    printf("***********************************************************************\n\n");

    int num, i = 1;

    printf("Digite um numero para ver a tabuada: ");
    scanf("%d", &num);

    printf("\nTabuada do %d:\n", num);
    while (i <= 10) {
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    }

    return 0;
}
