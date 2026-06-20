#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-44                                                              *");
    printf("\n* Um sistema bancário deseja identificar quantos dígitos possui um número      *");
    printf("\n* informado.                                                                   *");
    printf("\n* O programa deve receber um número positivo e mostrar quantos dígitos ele     *");
    printf("\n* possui.                                                                      *");
    printf("\n********************************************************************************\n");

    int numeroOriginal, numeroAuxiliar;
    int contadorDigitos = 0;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &numeroOriginal);

    printf("\n--- ANÁLISE DO NÚMERO --- \n");

    if (numeroOriginal < 0) {
        printf("Por favor, execute novamente e insira um número positivo.\n");
    }
    else if (numeroOriginal == 0) {
        printf("O número 0 possui: 1 dígito.\n");
    }
    else {
        numeroAuxiliar = numeroOriginal;
        while (numeroAuxiliar > 0) {
            numeroAuxiliar = numeroAuxiliar / 10;
            contadorDigitos++;
        }
        printf("O número %d possui: %d dígitos.\n", numeroOriginal, contadorDigitos);
    }

    return 0;
}
