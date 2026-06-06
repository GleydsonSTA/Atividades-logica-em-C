// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-34 - Verificar se um numero e primo
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-34 - Verificar se um numero e primo                  *\n");
    printf("***********************************************************************\n\n");

    int num, i, primo = 1;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num < 2) {
        primo = 0;
    } else {
        for (i = 2; i < num; i++) {
            if (num % i == 0) {
                primo = 0;
            }
        }
    }

    if (primo == 1) {
        printf("\nO numero %d E primo!\n", num);
    } else {
        printf("\nO numero %d NAO e primo.\n", num);
    }

    return 0;
}
