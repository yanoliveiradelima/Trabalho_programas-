#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-34                                                   *");
    printf("\n* Um caixa simples de mercado precisa somar valores digitados pelo operador.   *");
    printf("\n* O programa deve continuar recebendo números até que o usuário digite 0 e,    *");
    printf("\n* ao final, mostrar a soma total.                                              *");
    printf("\n********************************************************************************\n");

    float numero;
    float soma = 0;

    printf("--- SISTEMA DE CAIXA --- \n");
    printf("Digite os valores (ou digite 0 para encerrar):\n");

    printf("Digite um número: ");
    scanf("%f", &numero);

    while (numero != 0) {
        soma = soma + numero;
        printf("Digite um número: ");
        scanf("%f", &numero);
    }

    printf("\nO valor total da soma é: %.2f\n", soma);

    return 0;
}
