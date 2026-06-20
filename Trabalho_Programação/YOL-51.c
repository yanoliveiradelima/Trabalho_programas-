#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-51                                                              *");
    printf("\n* Uma corrida escolar utiliza uma contagem regressiva antes da largada.        *");
    printf("\n* O programa deve mostrar os números de 10 até 1 em ordem decrescente          *");
    printf("\n* utilizando do...while.                                                       *");
    printf("\n********************************************************************************\n");

    int i = 10;

    printf("--- CONTAGEM REGRESSIVA ---\n");

    do {
        printf("%d...\n", i);
        i--;
    } while (i >= 1);

    printf("LARGADA! \n");

    return 0;
}
