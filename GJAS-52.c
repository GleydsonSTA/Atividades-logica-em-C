// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-52 - Soma ate o numero ser multiplo de 10
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-52 - Soma ate o numero ser multiplo de 10            *\n");
    printf("***********************************************************************\n\n");

    int num;
    float soma = 0;

    printf("Digite os valores (o programa para quando digitar multiplo de 10):\n");

    do {
        printf("Valor: ");
        scanf("%d", &num);
        soma = soma + num;
    } while (num % 10 != 0);

    printf("\nSoma total: %.2f\n", soma);

    return 0;
}
