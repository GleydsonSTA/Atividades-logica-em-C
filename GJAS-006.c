
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    
    int TF, TP, TA;
    float PF, PP;

    printf("Digite o total de faltas: ");
    scanf("%d", &TF);

    printf("Digite o total de presencas: ");
    scanf("%d", &TP);

    TA = TF + TP;

    if (TA != 0) {
        PF = (float)TF / TA;
        PP = (float)TP / TA;

        printf("Percentual de faltas: %.2f%%\n", PF * 100);
        printf("Percentual de presenca: %.2f%%\n", PP * 100);
    } else {
        printf("Total de aulas igual a zero. Nao e possivel calcular.\n");
    }

    return 0;

}