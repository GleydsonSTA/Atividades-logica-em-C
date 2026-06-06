
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL,"portuguese");
    
     float media,consumo,reais,carro = 12,gasolina = 6.27;
    int km;
    
    printf("======= Calculador de Viagens =======\n");
    printf("A Gasolina hoje esta a R$6,27\n Seu carro consome 12km por litro!\n");
    
    printf("Digite a distância que você prente percorrer em KM ");
    scanf("%d",&km);
    
    printf("Digite o total gasto com combustível:R$ ");
    scanf("%f",&reais);
    
    consumo = gasolina / reais;
    media = km*consumo;
    
    
    if(carro > media) {
        printf("Voce tem capital suficiente para ir a esta distancia!\n");
    }
    else{
        printf("Fique em casa pois seu carro consome 12KM por litro, você não tem capital suficiente para ir a viagem!\n");
    }
    printf("\nO seu carro fez em média %.1f por KM percorrido. ",media);
    
}