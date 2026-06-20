#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    char opcao;

    do {
        system("cls");
        printf("\n********************************************************************************");
        printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
        printf("\n* Programa YOL-53                                                              *");
        printf("\n* Um programa de cadastro possui um menu simples de opções.                    *");
        printf("\n* Após cada operação, o sistema deve perguntar se o usuário deseja sair. O     *");
        printf("\n* menu continuará aparecendo até que o usuário digite a letra 's'.             *");
        printf("\n********************************************************************************\n");

        printf("--- SISTEMA DE CADASTRO --- \n");
        printf("Executando operações do sistema...\n");
        printf("Cadastro atualizado com sucesso!\n");
        printf("--------------------------- \n");
        
        printf("Deseja sair do programa? (S para sim / N para continuar): ");
        
    
        scanf(" %c", &opcao);

    } while (opcao != 's' && opcao != 'S');

    printf("\nVocê saiu do sistema de cadastros.\n");
    system("pause");

    return 0;
}
