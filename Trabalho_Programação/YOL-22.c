#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-22                                                              *");
    printf("\n* Em um jogo educativo, o participante digita um número para descobrir sua     *");
    printf("\n* classificação.                                                               *");
    printf("\n* O programa deve verificar se o número informado é par ou ímpar.              *");
    printf("\n********************************************************************************\n");

    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    printf("\n--- RESULTADO DO JOGO ---\n");

    if (numero % 2 == 0) {
        printf("O número %d é: PAR!\n", numero);
    }
    else {
        printf("O número %d é: ÍMPAR!\n", numero);
    }

    return 0;
}
