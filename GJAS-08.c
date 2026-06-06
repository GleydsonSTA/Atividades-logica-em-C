
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");

    int num1, num2;

    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    if (num1 > num2) {
        printf("O maior numero eh: %d\n", num1);
    } else {
        if (num2 > num1) {
            printf("O maior numero eh: %d\n", num2);
        } else {
            printf("Os dois numeros sao iguais\n");
        }
    }

    return 0;

}