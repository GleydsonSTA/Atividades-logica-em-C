// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-57 - A Central do Brinquedo Eletronico
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-57 - A Central do Brinquedo Eletronico               *\n");
    printf("***********************************************************************\n\n");

    char cor[20];

    printf("Qual cor acendeu na barriga do ursinho? ");
    scanf("%s", cor);

    if (strcmp(cor, "Verde") == 0) {
        printf("\nO ursinho diz: 'Vamos brincar la fora!'\n");
    } else if (strcmp(cor, "Amarelo") == 0) {
        printf("\nO ursinho diz: 'Estou ficando com soninho...'\n");
    } else if (strcmp(cor, "Vermelho") == 0) {
        printf("\nO ursinho diz: 'Estou com fome, hora do lanche!'\n");
    } else {
        printf("\nCor desconhecida. O ursinho apenas pisca as luzes.\n");
    }

    return 0;
}
