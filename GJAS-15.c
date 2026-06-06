// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-15 - Quantas caixas cabem no caminhao
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-15 - Quantas caixas cabem no caminhao                *\n");
    printf("***********************************************************************\n\n");

    float altC, largC, compC;
    float altX, largX, compX;
    float volCaminhao, volCaixa;
    int qtd;

    printf("=== Dimensoes do Caminhao ===\n");
    printf("Altura (m): ");
    scanf("%f", &altC);
    printf("Largura (m): ");
    scanf("%f", &largC);
    printf("Comprimento (m): ");
    scanf("%f", &compC);

    printf("\n=== Dimensoes da Caixa ===\n");
    printf("Altura (m): ");
    scanf("%f", &altX);
    printf("Largura (m): ");
    scanf("%f", &largX);
    printf("Comprimento (m): ");
    scanf("%f", &compX);

    volCaminhao = altC * largC * compC;
    volCaixa = altX * largX * compX;
    qtd = (int)(volCaminhao / volCaixa);

    printf("\nVolume do caminhao: %.2f m3\n", volCaminhao);
    printf("Volume de cada caixa: %.2f m3\n", volCaixa);
    printf("Quantidade de caixas que cabem: %d\n", qtd);

    return 0;
}
