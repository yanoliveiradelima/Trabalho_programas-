#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-38                                                              *");
    printf("\n* Um sistema de acesso precisa garantir que apenas usuários autorizados entrem.*");
    printf("\n* O programa deve solicitar a senha repetidamente até que o usuário digite a   *");
    printf("\n* senha correta.                                                               *");
    printf("\n********************************************************************************\n");

    int senhaDigitada;
    int senhaCorreta = 2026;

    printf("--- CONTROLE DE ACESSO --- \n");

    printf("Digite a senha de acesso: ");
    scanf("%d", &senhaDigitada);

    while (senhaDigitada != senhaCorreta) {
        printf("Senha INCORRETA! Tente novamente: ");
        scanf("%d", &senhaDigitada);
    }

    printf("\nAcesso PERMITIDO! Bem-vindo ao sistema.\n");

    return 0;
}
