// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-59 - O Assistente de Direcao (GPS Sem Mapa)
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-59 - O Assistente de Direcao (GPS Sem Mapa)          *\n");
    printf("***********************************************************************\n\n");

    char direcao;

    printf("=== Sistema de Navegacao do Robo ===\n");
    printf("Digite a direcao (N, S, L, O): ");
    scanf(" %c", &direcao);

    switch (direcao) {
        case 'N':
            printf("\nComando: Seguir para o Norte.\n");
            break;
        case 'S':
            printf("\nComando: Seguir para o Sul.\n");
            break;
        case 'L':
            printf("\nComando: Virar a Leste (Direita).\n");
            break;
        case 'O':
            printf("\nComando: Virar a Oeste (Esquerda).\n");
            break;
        default:
            printf("\nComando invalido! Pare o robo.\n");
    }

    return 0;
}
