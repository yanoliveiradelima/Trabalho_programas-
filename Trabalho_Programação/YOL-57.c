#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-57                                                              *");
    printf("\n* Um urso de pelúcia eletrônico tem um botão central. Cada vez que a criança   *");
    printf("\n* aperta o botão, o urso fala uma frase diferente dependendo da cor que acende.*");
    printf("\n* O Exercício: Desenvolva a lógica do urso. O algoritmo deve receber uma       *");
    printf("\n* palavra (texto) com a cor que acendeu e exibir a fala do brinquedo.          *");
    printf("\n********************************************************************************\n");

    char cor;

    printf("--- CENTRAL DO BRINQUEDO ELETRÔNICO --- \n");
    printf("[ V ] Verde\n");
    printf("[ A ] Amarelo\n");
    printf("[ R ] Vermelho\n");
    printf("--------------------------------------- \n");
    printf("Digite a inicial da cor que acendeu: ");
    scanf(" %c", &cor);

    printf("\n--- FALA DO URSO ---\n");

    switch (cor) {
        case 'V':
        case 'v':
            printf("O urso diz: \"Vamos brincar lá fora!\"\n");
            break;
        case 'A':
        case 'a':
            printf("O urso diz: \"Estou ficando com soninho...\"\n");
            break;
        case 'R':
        case 'r':
            printf("O urso diz: \"Estou com fome, hora do lanche!\"\n");
            break;
        default:
            printf("Cor desconhecida (O urso apenas pisca as luzes).\n");
            break;
    }

    return 0;
}
