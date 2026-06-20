#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-18                                                              *");
    printf("\n* Uma escola criou um sistema simples para acesso à biblioteca digital.        *");
    printf("\n* O aluno deve informar usuário e senha corretos para entrar no sistema.       *");
    printf("\n* O programa deve verificar se os dados digitados estão corretos e mostrar uma *");
    printf("\n* mensagem de acesso permitido ou negado.                                      *");
    printf("\n********************************************************************************\n");

    int usuario, senha;

    printf("Digite o código de usuário: ");
    scanf("%d", &usuario);

    printf("Digite a senha numérica: ");
    scanf("%d", &senha);

    printf("\n--- STATUS DE AUTENTICAÇÃO ---\n");

    if (usuario == 1234 && senha == 2026) {
        printf("Acesso PERMITIDO!\n");
        printf("Bem-vindo à Biblioteca Digital da Escola.\n");
    }
    else {
        printf("Acesso NEGADO!\n");
        printf("Usuário ou senha incorretos. Tente novamente.\n");
    }

    return 0;
}
