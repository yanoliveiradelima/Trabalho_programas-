#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-56                                                              *");
    printf("\n* Você está programando o totem de autoatendimento de uma lanchonete. O cliente*");
    printf("\n* vê uma tela com as opções de combos e digita o número do seu pedido.         *");
    printf("\n* O Exercício: Crie um algoritmo que leia um número inteiro de 1 a 4           *");
    printf("\n* correspondente ao combo escolhido e mostre o nome do prato e o valor.        *");
    printf("\n********************************************************************************\n");

    int combo;

    printf("--- TOTEM FAST-FOOD DIGITAL --- \n");
    printf("[ 1 ] Combo Hambúrguer + Batata + Refri\n");
    printf("[ 2 ] Combo Pizza Brotinho + Refri\n");
    printf("[ 3 ] Combo Salada + Suco Natural\n");
    printf("[ 4 ] Combo Balde de Frango + Molho\n");
    printf("-------------------------------- \n");
    printf("Escolha o seu combo: ");
    scanf("%d", &combo);

    printf("\n--- RESUMO DO PEDIDO ---\n");

    switch (combo) {
        case 1:
            printf("Combo Hambúrguer + Batata + Refri - R$ 30,00\n");
            break;
        case 2:
            printf("Combo Pizza Brotinho + Refri - R$ 25,00\n");
            break;
        case 3:
            printf("Combo Salada + Suco Natural - R$ 22,00\n");
            break;
        case 4:
            printf("Combo Balde de Frango + Molho - R$ 35,00\n");
            break;
        default:
            printf("Opção inválida! Escolha de 1 a 4.\n");
            break;
    }

    return 0;
}
