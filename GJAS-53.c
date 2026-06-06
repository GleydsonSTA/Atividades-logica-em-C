// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-53 - Confirmar saida com 's'
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-53 - Confirmar saida com 's'                         *\n");
    printf("***********************************************************************\n\n");

    char opcao;

    do {
        printf("\n=== Sistema de Cadastro ===\n");
        printf("Operacao realizada com sucesso!\n");
        printf("Deseja sair? (s para sair): ");
        scanf(" %c", &opcao);

    } while (opcao != 's');

    printf("\nSaindo do sistema. Ate logo!\n");

    return 0;
}
