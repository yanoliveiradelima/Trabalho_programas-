#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-54                                                              *");
    printf("\n* Um jogo educativo aceita apenas níveis de dificuldade entre 1 e 5.           *");
    printf("\n* O programa deve pedir ao usuário um número dentro desse intervalo e          *");
    printf("\n* continuar solicitando enquanto o valor digitado for inválido.                *");
    printf("\n********************************************************************************\n");

    int nivel;

    printf("--- SELEÇÃO DE DIFICULDADE --- \n");

    do {
        printf("Escolha o nível do jogo (entre 1 e 5): ");
        scanf("%d", &nivel);

        if (nivel < 1 || nivel > 5) {
            printf("Nível inválido! Por favor, escolha um valor de 1 a 5.\n\n");
        }
    } while (nivel < 1 || nivel > 5);

    printf("\nNível %d configurado! Carregando o jogo educativo...\n", nivel);

    return 0;
}
