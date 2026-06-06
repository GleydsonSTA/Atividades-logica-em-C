
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define PI 3.14159

int main() {
    
    float area, raio;
    
    printf("Digite o raio do circulo ");
    scanf("%f",&raio);
    
    
    area = PI*raio*raio;
    
    printf("A area do circulo e %.2f ",area);
    

}