#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-59                                                              *");
    printf("\n* Um robô de entregas autônomo está andando por uma fábrica. Ele lê placas com *");
    printf("\n* letras que indicam para qual direção ele deve virar nas esquinas.            *");
    printf("\n* O Exercício: Faça um programa que leia uma letra maiúscula digitada e exiba  *");
    printf("\n* o comando de voz do robô.                                                    *");
    printf("\n********************************************************************************\n");

    char direcao;

    printf("Digite a letra lida pela placa do robô (N, S, L, O): ");
    scanf(" %c", &direcao);

    printf("\n--- COMANDO DE VOZ --- \n");

    switch (direcao) {
        case 'N':
        case 'n':
            printf("Seguir para o Norte.\n");
            break;
        case 'S':
        case 's':
            printf("Seguir para o Sul.\n");
            break;
        case 'L':
        case 'l':
            printf("Virar à Leste (Direita).\n");
            break;
        case 'O':
        case 'o':
            printf("Virar à Oeste (Esquerda).\n");
            break;
        default:
            printf("Comando inválido! Pare o robô.\n");
            break;
    }

    return 0;
}
