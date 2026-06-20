#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-21                                                              *");
    printf("\n* Um aplicativo financeiro registra lucros e prejuízos.                        *");
    printf("\n* Valores positivos representam lucro e valores negativos representam prejuízo. *");
    printf("\n* O programa deve receber um número e informar se ele é positivo, negativo     *");
    printf("\n* ou zero.                                                                     *");
    printf("\n********************************************************************************\n");

    float valor;

    printf("Digite o valor financeiro: ");
    scanf("%f", &valor);

    printf("\n--- ANÁLISE FINANCEIRA ---\n");

    if (valor > 0) {
        printf("O valor %.2f é POSITIVO.\n", valor);
        printf("Status: Operação registrou LUCRO!\n");
    }
    else if (valor < 0) {
        printf("O valor %.2f é NEGATIVO.\n", valor);
        printf("Status: Operação registrou PREJUÍZO!\n");
    }
    else {
        printf("O valor é ZERO.\n", valor);
        printf("Status: Operação NEUTRA (Sem lucro ou prejuízo).\n");
    }

    return 0;
}
