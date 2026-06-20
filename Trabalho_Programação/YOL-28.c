#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-28                                                              *");
    printf("\n* Uma loja deseja calcular rapidamente a soma de uma sequência de números para *");
    printf("\n* um relatório simples.                                                        *");
    printf("\n* O programa deve calcular a soma dos números de 1 até 100 utilizando um laço  *");
    printf("\n* for.                                                                         *");
    printf("\n********************************************************************************\n");

    int i;
    int soma = 0;

    for (i = 1; i <= 100; i++) {
        soma = soma + i;
    }

    printf("--- RELATÓRIO DE SOMA --- \n");
    printf("A soma de todos os números naturais de 1 até 100 é: %d\n", soma);

    return 0;
}
