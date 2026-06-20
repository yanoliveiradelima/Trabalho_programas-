#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-26                                                              *");
    printf("\n* Um professor quer que o computador mostre automaticamente os números usados  *");
    printf("\n* em uma chamada de alunos.                                                    *");
    printf("\n* O programa deve imprimir os números de 1 até 10 utilizando um laço for.      *");
    printf("\n********************************************************************************\n");

    int i;

    printf("--- NÚMEROS DA CHAMADA ---\n");

    for (i = 1; i <= 10; i++) {
        printf("Aluno número: %d\n", i);
    }

    return 0;
}
