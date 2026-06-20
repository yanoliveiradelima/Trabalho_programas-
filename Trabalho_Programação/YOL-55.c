#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-55                                                              *");
    printf("\n* Uma pesquisa escolar registra notas positivas dos participantes.             *");
    printf("\n* O programa deve continuar recebendo números até que um valor negativo seja   *");
    printf("\n* digitado. Ao final, deve mostrar qual foi o maior número positivo informado. *");
    printf("\n********************************************************************************\n");

    float numero;
    float maior = -1.0;

    printf("--- PESQUISA ESCOLAR --- \n");
    printf("Digite valores positivos (ou qualquer número negativo para finalizar):\n\n");

    do {
        printf("Informe um número: ");
        scanf("%f", &numero);

        if (numero >= 0 && numero > maior) {
            maior = numero;
        }
    } while (numero >= 0);

    printf("\nEntrada finalizada por valor negativo.\n");
    
    if (maior == -1.0) {
        printf("Nenhum número positivo válido foi digitado.\n");
    } else {
        printf("O maior número positivo informado foi: %.2f\n", maior);
    }

    return 0;
}
