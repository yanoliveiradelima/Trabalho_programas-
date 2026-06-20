#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-43                                                              *");
    printf("\n* Um professor propôs um desafio para calcular apenas os números pares de uma  *");
    printf("\n* sequência.                                                                   *");
    printf("\n* O programa deve somar todos os números pares entre 1 e 100 utilizando while. *");
    printf("\n********************************************************************************\n");

    int i = 1;
    int soma = 0;

    while (i <= 100) {
        if (i % 2 == 0) {
            soma = soma + i;
        }
        i++;
    }

    printf("--- RESULTADO DO DESAFIO ---\n");
    printf("A soma de todos os números pares entre 1 e 100 é: %d\n", soma);

    return 0;
}
