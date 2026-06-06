
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    
    int idade;
    float dias;
    
    printf(" ===== IDADE CONVERTIDO EM DIAS ====== ");
    
    printf("\nDigite a sua idade: ");
    scanf("%d",&idade);
    
    dias = (365.25 * idade);
    
    printf("\nA sua idade atual e %d. e convertida em dias seria de %.1f ",idade,dias);
    
    
    
    
}