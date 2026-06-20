#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-27                                                              *");
    printf("\n* Um estudante está treinando matemática e deseja visualizar rapidamente a     *");
    printf("\n* tabuada de um número.                                                        *");
    printf("\n* O programa deve receber um número digitado pelo usuário e mostrar sua        *");
    printf("\n* tabuada de 1 a 10 usando for.                                                *");
    printf("\n********************************************************************************\n");

    int numero, i;

    printf("Digite o número para ver a sua tabuada: ");
    scanf("%d", &numero);

    printf("\n--- TABUADA DO %d ---\n", numero);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", numero, i, numero * i);
    }

    return 0;
}
