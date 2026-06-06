// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-56 - Menu do Fast-Food Digital
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-56 - Menu do Fast-Food Digital                       *\n");
    printf("***********************************************************************\n\n");

    int combo;

    printf("=== Bem-vindo ao nosso Totem! ===\n");
    printf("1 - Combo Hamburguer + Batata + Refri  - R$ 30,00\n");
    printf("2 - Combo Pizza Brotinho + Refri        - R$ 25,00\n");
    printf("3 - Combo Salada + Suco Natural         - R$ 22,00\n");
    printf("4 - Combo Balde de Frango + Molho       - R$ 35,00\n");
    printf("\nDigite o numero do combo: ");
    scanf("%d", &combo);

    switch (combo) {
        case 1:
            printf("\nVoce escolheu: Combo Hamburguer + Batata + Refri - R$ 30,00\n");
            break;
        case 2:
            printf("\nVoce escolheu: Combo Pizza Brotinho + Refri - R$ 25,00\n");
            break;
        case 3:
            printf("\nVoce escolheu: Combo Salada + Suco Natural - R$ 22,00\n");
            break;
        case 4:
            printf("\nVoce escolheu: Combo Balde de Frango + Molho - R$ 35,00\n");
            break;
        default:
            printf("\nOpcao invalida! Escolha de 1 a 4.\n");
    }

    return 0;
}
