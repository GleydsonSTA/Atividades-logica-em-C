// Aluno: Gleydson Junio de Almeida Santiago - RA 0028141
// Programa GJAS-18 - Login simples
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    printf("\n***********************************************************************\n");
    printf("* Aluno: Gleydson Junio de Almeida Santiago - RA  0028141            *\n");
    printf("* Programa GJAS-18 - Login simples                                   *\n");
    printf("***********************************************************************\n\n");

    char usuario[50], senha[50];
    char userCorreto[] = "aluno";
    char senhaCorreta[] = "1234";

    printf("=== Biblioteca Digital ===\n");
    printf("Usuario: ");
    scanf("%s", usuario);
    printf("Senha: ");
    scanf("%s", senha);

    if (strcmp(usuario, userCorreto) == 0 && strcmp(senha, senhaCorreta) == 0) {
        printf("\nAcesso PERMITIDO! Bem-vindo a biblioteca digital.\n");
    } else {
        printf("\nAcesso NEGADO! Usuario ou senha incorretos.\n");
    }

    return 0;
}
