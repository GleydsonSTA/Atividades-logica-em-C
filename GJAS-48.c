// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-48 - Menu com opcao de sair com do...while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-48 - Menu com opcao de sair com do...while           *\n");
    printf("***********************************************************************\n\n");

    int opcao;

    do {
        printf("\n=== MENU ===\n");
        printf("1 - Mensagem\n");
        printf("2 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("\nVoce escolheu a mensagem!\n");
        } else if (opcao != 2) {
            printf("\nOpcao invalida!\n");
        }

    } while (opcao != 2);

    printf("\nSaindo do programa...\n");

    return 0;
}
