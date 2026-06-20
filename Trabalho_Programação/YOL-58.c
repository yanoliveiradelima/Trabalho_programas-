#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-58                                                              *");
    printf("\n* Você foi desafiado a criar o motor lógico de uma calculadora de bolso bem    *");
    printf("\n* simples, daquelas que só fazem as quatro operações básicas.                  *");
    printf("\n* O Exercício: O algoritmo deve receber dois números reais e um caractere      *");
    printf("\n* representando a operação matemática ('+', '-', '*', '/').                     *");
    printf("\n********************************************************************************\n");

    float num1, num2;
    char operacao;

    printf("--- CALCULADORA DE BOLSO --- \n");
    printf("Digite o primeiro número: ");
    scanf("%f", &num1);

    printf("Digite a operação (+, -, *, /): ");
    scanf(" %c", &operacao);

    printf("Digite o segundo número: ");
    scanf("%f", &num2);

    printf("\n--- RESULTADO ---\n");

    switch (operacao) {
        case '+':
            printf("%.2f + %.2f = %.2f\n", num1, num2, num1 + num2);
            break;
        case '-':
            printf("%.2f - %.2f = %.2f\n", num1, num2, num1 - num2);
            break;
        case '*':
            printf("%.2f * %.2f = %.2f\n", num1, num2, num1 * num2);
            break;
        case '/':
            if (num2 != 0) {
                printf("%.2f / %.2f = %.2f\n", num1, num2, num1 / num2);
            } else {
                printf("Erro: Não é possível dividir por zero!\n");
            }
            break;
        default:
            printf("Operação matemática não reconhecida.\n");
            break;
    }

    return 0;
}
