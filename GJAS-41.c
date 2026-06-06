// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-41 - Numero primo com while
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-41 - Numero primo com while                          *\n");
    printf("***********************************************************************\n\n");

    int num, i = 2, primo = 1;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num < 2) {
        primo = 0;
    } else {
        while (i < num) {
            if (num % i == 0) {
                primo = 0;
            }
            i++;
        }
    }

    if (primo == 1) {
        printf("\nO numero %d E primo!\n", num);
    } else {
        printf("\nO numero %d NAO e primo.\n", num);
    }

    return 0;
}
