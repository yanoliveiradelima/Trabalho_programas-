#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-50                                                              *");
    printf("\n* Um aplicativo bancário aceita apenas valores positivos para depósitos.       *");
    printf("\n* O programa deve pedir ao usuário um número positivo e continuar solicitando  *");
    printf("\n* enquanto ele digitar valores menores ou iguais a zero.                       *");
    printf("\n********************************************************************************\n");

    float valor;

    printf("--- VALIDAÇÃO DE DEPÓSITO --- \n");

    do {
        printf("Digite o valor para depósito (deve ser positivo): ");
        scanf("%f", &valor);

        if (valor <= 0) {
            printf("Erro: Valor inválido! O depósito não pode ser nulo ou negativo.\n\n");
        }
    } while (valor <= 0);

    printf("\nDepósito de R$ %.2f aceito e processado com sucesso!\n", valor);

    return 0;
}
