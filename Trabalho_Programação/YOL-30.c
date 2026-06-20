#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-30                                                              *");
    printf("\n* Um aluno de matemática precisa calcular o fatorial de alguns números para    *");
    printf("\n* resolver exercícios escolares.                                               *");
    printf("\n* O programa deve receber um número e calcular seu fatorial utilizando for     *");
    printf("\n********************************************************************************\n");

    int numero, i;
    unsigned long long fatorial = 1;

    printf("Digite um número inteiro não-negativo: ");
    scanf("%d", &numero);

    printf("\n--- CÁLCULO DE FATORIAL ---\n");

    if (numero < 0) {
        printf("Não existe fatorial para números negativos!\n");
    }
    else {
        for (i = 1; i <= numero; i++) {
            fatorial = fatorial * i;
        }
        printf("O fatorial de %d (%d!) é igual a: %llu\n", numero, numero, fatorial);
    }

    return 0;
}
