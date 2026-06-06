// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-16 - Multiplo de 3 e/ou 5
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-16 - Multiplo de 3 e/ou 5                            *\n");
    printf("***********************************************************************\n\n");

    int pedido;

    printf("Digite o numero do pedido: ");
    scanf("%d", &pedido);

    if (pedido % 3 == 0 && pedido % 5 == 0) {
        printf("\nParabens! Voce ganhou um REFRIGERANTE e uma SOBREMESA!\n");
    } else if (pedido % 3 == 0) {
        printf("\nParabens! Voce ganhou um REFRIGERANTE!\n");
    } else if (pedido % 5 == 0) {
        printf("\nParabens! Voce ganhou uma SOBREMESA!\n");
    } else {
        printf("\nInfelizmente o pedido %d nao tem brinde.\n", pedido);
    }

    return 0;
}
