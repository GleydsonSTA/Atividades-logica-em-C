// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-60 - O Validador de Dias Uteis
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-60 - O Validador de Dias Uteis                       *\n");
    printf("***********************************************************************\n\n");

    int dia;

    printf("=== Sistema de Catraca ===\n");
    printf("Digite o dia da semana (1=Domingo, 2=Segunda, ..., 7=Sabado): ");
    scanf("%d", &dia);

    switch (dia) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            printf("\nDia Util. Acesso liberado para o trabalho.\n");
            break;
        case 1:
        case 7:
            printf("\nFim de Semana. Predio fechado.\n");
            break;
        default:
            printf("\nNumero de dia invalido.\n");
    }

    return 0;
}
