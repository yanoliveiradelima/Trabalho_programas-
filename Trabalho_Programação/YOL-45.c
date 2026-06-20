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
        printf("\n* Programa YOL-45                                                              *");
        printf("\n* Um caixa eletrônico simples apresenta opções ao usuário.                     *");
        printf("\n* O programa deve exibir um menu repetidamente até que a opção \"sair\" seja     *");
        printf("\n* escolhida.                                                                   *");
        printf("\n********************************************************************************\n");

        printf("--- CAIXA ELETRÔNICO --- \n");
        printf("[ 1 ] Consultar Saldo\n");
        printf("[ 2 ] Realizar Depósito\n");
        printf("[ 3 ] Realizar Saque\n");
        printf("[ 4 ] SAIR\n");
        printf("------------------------ \n");
        printf("Escolha uma opção: ");
        
        if (scanf("%d", &opcao) != 1) {
            opcao = 0; 
            while (getchar() != '\n');
        }

        switch (opcao) {
            case 1:
                printf("\nExibindo Saldo atual...\n");
                system("pause");
                break;
            case 2:
                printf("\nPreparando para depósito...\n");
                system("pause");
                break;
            case 3:
                printf("\nDispensando cédulas...\n");
                system("pause");
                break;
            case 4:
                printf("\nObrigado por utilizar nosso Caixa Eletrônico. Até logo!\n");
                system("pause");
                break;
            default:
                printf("\nOpção Inválida! Escolha um número de 1 a 4.\n");
                system("pause");
                break;
        }

    } while (opcao != 4);

    return 0;
}
