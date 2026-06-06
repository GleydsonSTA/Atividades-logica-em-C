// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-47 - Tabuada com do...while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-47 - Tabuada com do...while                          *\n");
    printf("***********************************************************************\n\n");

    int num, i = 1;

    printf("Digite um numero para ver a tabuada: ");
    scanf("%d", &num);

    printf("\nTabuada do %d:\n", num);
    do {
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    } while (i <= 10);

    return 0;
}
