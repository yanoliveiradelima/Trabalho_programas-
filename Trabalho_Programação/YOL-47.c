#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-47                                                              *");
    printf("\n* Um estudante quer praticar multiplicação usando a estrutura do...while.      *");
    printf("\n* O programa deve receber um número e exibir sua tabuada de 1 até 10.          *");
    printf("\n********************************************************************************\n");

    int numero;
    int i = 1;

    printf("Digite o número para ver a sua tabuada: ");
    scanf("%d", &numero);

    printf("\n--- TABUADA DO %d COM DO...WHILE ---\n", numero);

    do {
        printf("%d x %d = %d\n", numero, i, numero * i);
        i++;
    } while (i <= 10);

    return 0;
}
