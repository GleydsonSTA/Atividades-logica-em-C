// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-44 - Contar digitos de um numero
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-44 - Contar digitos de um numero                     *\n");
    printf("***********************************************************************\n\n");

    long int num;
    int digitos = 0;

    printf("Digite um numero positivo: ");
    scanf("%ld", &num);

    if (num == 0) {
        digitos = 1;
    } else {
        while (num > 0) {
            num = num / 10;
            digitos++;
        }
    }

    printf("\nQuantidade de digitos: %d\n", digitos);

    return 0;
}
