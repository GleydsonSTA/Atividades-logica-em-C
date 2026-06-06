#include <stdio.h>

int main() {
    float TA, TE, VP;

    printf("Digite o valor da tarifa de agua: ");
    scanf("%f", &TA);

    TE = 0.8 * TA;
    VP = TA + TE;

    printf("Valor da conta: %.2f\n", VP);

    return 0;
}
