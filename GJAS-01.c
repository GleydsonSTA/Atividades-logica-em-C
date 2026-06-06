/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"portuguese");
    
    int DIN;
    
    printf("Qual seu saldo hoje? ");
    scanf("%d",&DIN);
    
    if(DIN >= 50) {
    printf("Sem problemas, você esta rico vá ao cinema");
    }
    else{
      printf("Amigão, fique em casa assistindo o faustão");
    }

    return 0;
}