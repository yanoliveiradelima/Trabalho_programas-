#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-41                                                              *");
    printf("\n* Um estudante deseja verificar se determinado número é primo utilizando outro *");
    printf("\n* tipo de repetição.                                                           *");
    printf("\n* O programa deve testar se o número possui apenas dois divisores usando      *");
    printf("\n* while.                                                                       *");
    printf("\n********************************************************************************\n");

    int numero;
    int i = 1;
    int divisores = 0;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &numero);

    printf("\n--- VERIFICAÇÃO COM WHILE ---\n");

    if (numero <= 1) {
        printf("O número %d NÃO é primo.\n", numero);
    }
    else {
        while (i <= numero) {
            if (numero % i == 0) {
                divisores++;
            }
            i++;
        }

        if (divisores == 2) {
            printf("O número %d É PRIMO!\n", numero);
        }
        else {
            printf("O número %d NÃO é primo.\n", numero);
        }
    }

    return 0;
}
