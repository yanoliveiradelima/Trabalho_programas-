#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-46                                                              *");
    printf("\n* Uma escola está ensinando estruturas de repetição para iniciantes em         *");
    printf("\n* programação.                                                                 *");
    printf("\n* O programa deve imprimir os números de 1 até 10, um por linha, utilizando    *");
    printf("\n* do...while.                                                                  *");
    printf("\n********************************************************************************\n");

    int i = 1;

    printf("--- CONTAGEM DE 1 A 10 (DO...WHILE) ---\n");

    do {
        printf("%d\n", i);
        i++;
    } while (i <= 10);

    return 0;
}
