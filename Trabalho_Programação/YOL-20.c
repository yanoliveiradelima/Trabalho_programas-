#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-20                                                              *");
    printf("\n* Uma agenda digital precisa descobrir se determinado ano terá 366 dias.       *");
    printf("\n* O usuário informa um ano, e o programa deve verificar se ele é bissexto ou não*");
    printf("\n********************************************************************************\n");

    int ano;

    printf("Digite o ano que deseja verificar: ");
    scanf("%d", &ano);

    printf("\n--- ANÁLISE DO CALENDÁRIO ---\n");

    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        printf("O ano %d É BISSEXTO!\n", ano);
        printf("Significa que ele terá 366 dias (fevereiro com 29 dias).\n");
    }
    else {
        printf("O ano %d NÃO É BISSEXTO.\n", ano);
        printf("Significa que ele é um ano comum com 365 dias.\n");
    }

    return 0;
}
