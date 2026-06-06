// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-50 - Numero positivo obrigatorio com do...while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-50 - Numero positivo obrigatorio com do...while      *\n");
    printf("***********************************************************************\n\n");

    float valor;

    do {
        printf("Digite o valor do deposito (deve ser positivo): ");
        scanf("%f", &valor);

        if (valor <= 0) {
            printf("Valor invalido! O sistema aceita apenas valores positivos.\n");
        }

    } while (valor <= 0);

    printf("\nDeposito de R$ %.2f realizado com sucesso!\n", valor);

    return 0;
}
