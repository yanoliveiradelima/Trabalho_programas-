#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-31                                                              *");
    printf("\n* Uma competição escolar utiliza uma contagem regressiva antes da largada.     *");
    printf("\n* O programa deve mostrar os números de 10 até 1 na tela.                      *");
    printf("\n********************************************************************************\n");

    int i;

    printf("--- CONTAGEM REGRESSIVA ---\n");

    for (i = 10; i >= 1; i--) {
        printf("%d...\n", i);
    }

    printf("LARGADA! ??\n");

    return 0;
}
