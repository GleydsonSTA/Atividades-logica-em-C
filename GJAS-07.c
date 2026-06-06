
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    int num;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num > 0) {
        printf("O numero eh positivo\n");
    } else {
        if (num < 0) {
            printf("O numero eh negativo\n");
        } else {
            printf("O numero eh zero\n");
        }
    }

    return 0;

}