// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-30 - Fatorial de um numero
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-30 - Fatorial de um numero                           *\n");
    printf("***********************************************************************\n\n");

    int num, i;
    long int fatorial = 1;

    printf("Digite um numero para calcular o fatorial: ");
    scanf("%d", &num);

    for (i = 1; i <= num; i++) {
        fatorial = fatorial * i;
    }

    printf("\n%d! = %ld\n", num, fatorial);

    return 0;
}
