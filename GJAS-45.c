// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-45 - Menu ate escolher sair
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-45 - Menu ate escolher sair                          *\n");
    printf("***********************************************************************\n\n");

    int opcao = 0;

    while (opcao != 4) {
        printf("\n=== Caixa Eletronico ===\n");
        printf("1 - Consultar saldo\n");
        printf("2 - Depositar\n");
        printf("3 - Sacar\n");
        printf("4 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        if (opcao == 1) printf("\nSaldo: R$ 1.500,00\n");
        else if (opcao == 2) printf("\nDeposito realizado!\n");
        else if (opcao == 3) printf("\nSaque realizado!\n");
        else if (opcao != 4) printf("\nOpcao invalida!\n");
    }

    printf("\nAte logo!\n");

    return 0;
}
