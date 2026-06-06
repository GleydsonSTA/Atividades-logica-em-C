// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-17 - Sensor do Parque Tematico
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-17 - Sensor do Parque Tematico                       *\n");
    printf("***********************************************************************\n\n");

    float altura;

    printf("Digite a altura da crianca em centimetros: ");
    scanf("%f", &altura);

    if (altura >= 140) {
        printf("\n>>> LUZ VERDE - Acesso LIBERADO! Divirta-se na montanha-russa!\n");
    } else {
        printf("\n>>> LUZ VERMELHA - Acesso BARRADO! Altura minima: 140 cm.\n");
        printf("    Altura informada: %.1f cm\n", altura);
    }

    return 0;
}
