// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-35 - Sequencia de Fibonacci
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-35 - Sequencia de Fibonacci                          *\n");
    printf("***********************************************************************\n\n");

    int n, i, a = 0, b = 1, prox;

    printf("Quantos termos da sequencia de Fibonacci deseja ver? ");
    scanf("%d", &n);

    printf("\nSequencia de Fibonacci:\n");
    for (i = 1; i <= n; i++) {
        printf("%d ", a);
        prox = a + b;
        a = b;
        b = prox;
    }
    printf("\n");

    return 0;
}
