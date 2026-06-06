// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-49 - Pedir senha ate acertar com do...while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-49 - Pedir senha ate acertar com do...while          *\n");
    printf("***********************************************************************\n\n");

    int senha;

    do {
        printf("Digite a senha do laboratorio: ");
        scanf("%d", &senha);

        if (senha != 1111) {
            printf("Senha incorreta! Tente novamente.\n");
        }

    } while (senha != 1111);

    printf("\nAcesso liberado!\n");

    return 0;
}
