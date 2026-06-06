
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    
    float TA, TE, VP;

    printf("Insira o valor da taxa: ");
    scanf("%f", &TA);

    TE = 0.8 * TA;
    VP = TA + TE;

    printf("O valor a ser pago e: %.2f\n", VP);

    return 0;

}