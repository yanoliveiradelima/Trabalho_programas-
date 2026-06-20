#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    int opcao;

    do {
        system("cls");
        printf("\n********************************************************************************");
        printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
        printf("\n* Programa YOL-48                                                              *");
        printf("\n* Faça um programa mostrando um menu de opções. Ele fica pedindo para o usuário*");
        printf("\n* escolher entre duas opções (digitar 1 para mostrar uma mensagem ou 2 para   *");
        printf("\n* sair) até que o usuário escolha a opção 2.                                   *");
        printf("\n********************************************************************************\n");

        printf("--- MENU DE OPÇÕES ---\n");
        printf("1 - Mensagem\n");
        printf("2 - Sair\n");
        printf("----------------------\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("\nVocê escolheu a mensagem!\n\n");
            system("pause");
        } else if (opcao != 2) {
            printf("\nOpção Inválida!\n\n");
            system("pause");
        }

    } while (opcao != 2);

    printf("\nPrograma encerrado com sucesso.\n");

    return 0;
}
