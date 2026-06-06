// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-38 - Senha correta com while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-38 - Senha correta com while                         *\n");
    printf("***********************************************************************\n\n");

    int senha;

    printf("Digite a senha: ");
    scanf("%d", &senha);

    while (senha != 1234) {
        printf("Senha incorreta! Tente novamente: ");
        scanf("%d", &senha);
    }

    printf("\nAcesso LIBERADO!\n");

    return 0;
}
