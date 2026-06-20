#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-34                                                              *");
    printf("\n* Um estudante está aprendendo sobre números primos e quer automatizar a       *");
    printf("\n* verificação.                                                                 *");
    printf("\n* O programa deve receber um número e informar se ele é primo utilizando for.  *");
    printf("\n********************************************************************************\n");

    int numero, i;
    int divisores = 0;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &numero);

    printf("\n--- VERIFICAÇÃO DE NÚMERO PRIMO ---\n");

    if (numero <= 1) {
        printf("O número %d NÃO é primo (números primos são maiores que 1).\n", numero);
    }
    else {
        for (i = 1; i <= numero; i++) {
            if (numero % i == 0) {
                divisores++;
            }
        }

        if (divisores == 2) {
            printf("O número %d É PRIMO!\n", numero);
            printf("Ele é divisível apenas por 1 e por ele mesmo.\n");
        }
        else {
            printf("O número %d NÃO é primo.\n", numero);
            printf("Ele possui %d divisores.\n", divisores);
        }
    }

    return 0;
}
