#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-40                                                              *");
    printf("\n* Um aluno deseja praticar multiplicação usando repetição.                     *");
    printf("\n* O programa deve receber um número e mostrar sua tabuada de 1 a 10            *");
    printf("\n* utilizando while.                                                            *");
    printf("\n********************************************************************************\n");

    int numero;
    int i = 1;

    printf("Digite o número para ver a sua tabuada: ");
    scanf("%d", &numero);

    printf("\n--- TABUADA DO %d COM WHILE ---\n", numero);

    while (i <= 10) {
        printf("%d x %d = %d\n", numero, i, numero * i);
        i++;
    }

    return 0;
}
