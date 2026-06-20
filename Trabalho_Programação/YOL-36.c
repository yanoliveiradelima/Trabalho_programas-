#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-36                                                              *");
    printf("\n* Uma criança está aprendendo contagem numérica no computador.                 *");
    printf("\n* O programa deve imprimir os números de 1 até 10 usando while.                *");
    printf("\n********************************************************************************\n");

    int i = 1;

    printf("--- CONTAGEM ATÉ 10 --- \n");

    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}
