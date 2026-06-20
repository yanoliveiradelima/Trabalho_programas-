#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-39                                                              *");
    printf("\n* Um sistema financeiro só aceita valores positivos para cadastro.             *");
    printf("\n* O programa deve continuar pedindo números até que o usuário digite um        *");
    printf("\n* número positivo.                                                             *");
    printf("\n********************************************************************************\n");

    float numero;

    printf("--- CADASTRO FINANCEIRO --- \n");

    printf("Digite um valor positivo: ");
    scanf("%f", &numero);

    while (numero <= 0) {
        printf("Valor inválido! O número deve ser maior que zero.\n");
        printf("Digite novamente um valor positivo: ");
        scanf("%f", &numero);
    }

    printf("\nValor %.2f cadastrado com sucesso!\n", numero);

    return 0;
}
