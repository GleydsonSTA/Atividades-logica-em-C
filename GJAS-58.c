// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-58 - Calculadora de Bolso de 4 Operacoes
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-58 - Calculadora de Bolso de 4 Operacoes             *\n");
    printf("***********************************************************************\n\n");

    float a, b;
    char op;

    printf("Digite o primeiro numero: ");
    scanf("%f", &a);
    printf("Digite a operacao (+, -, *, /): ");
    scanf(" %c", &op);
    printf("Digite o segundo numero: ");
    scanf("%f", &b);

    switch (op) {
        case '+':
            printf("\nResultado: %.2f + %.2f = %.2f\n", a, b, a + b);
            break;
        case '-':
            printf("\nResultado: %.2f - %.2f = %.2f\n", a, b, a - b);
            break;
        case '*':
            printf("\nResultado: %.2f * %.2f = %.2f\n", a, b, a * b);
            break;
        case '/':
            if (b == 0) {
                printf("\nErro! Divisao por zero nao e permitida.\n");
            } else {
                printf("\nResultado: %.2f / %.2f = %.2f\n", a, b, a / b);
            }
            break;
        default:
            printf("\nOperacao matematica nao reconhecida.\n");
    }

    return 0;
}
