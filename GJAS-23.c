// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-23 - Maior de dois numeros
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-23 - Maior de dois numeros                           *\n");
    printf("***********************************************************************\n\n");

    float a, b;

    printf("Digite a pontuacao do atleta 1: ");
    scanf("%f", &a);
    printf("Digite a pontuacao do atleta 2: ");
    scanf("%f", &b);

    if (a > b) {
        printf("\nA maior pontuacao foi do Atleta 1: %.2f\n", a);
    } else if (b > a) {
        printf("\nA maior pontuacao foi do Atleta 2: %.2f\n", b);
    } else {
        printf("\nEmpate! Os dois atletas fizeram %.2f pontos.\n", a);
    }

    return 0;
}
