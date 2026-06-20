#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-42                                                              *");
    printf("\n* Uma pesquisa escolar precisa analisar números digitados pelos participantes. *");
    printf("\n* O programa deve pedir 10 números e informar quantos deles são ímpares.       *");
    printf("\n********************************************************************************\n");

    int contador = 1;
    int numero;
    int quantidadeImpares = 0;

    printf("--- PESQUISA DE NÚMEROS ---\n");

    while (contador <= 10) {
        printf("Digite o %dº número: ", contador);
        scanf("%d", &numero);

        if (numero % 2 != 0) {
            quantidadeImpares++;
        }
        contador++;
    }

    printf("\n--- RESULTADO DA ANÁLISE ---\n");
    printf("Dos 10 números digitados, %d são ÍMPARES.\n", quantidadeImpares);

    return 0;
}
