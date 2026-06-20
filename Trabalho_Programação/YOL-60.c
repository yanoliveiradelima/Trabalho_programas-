#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-60                                                              *");
    printf("\n* O sistema de catracas de uma empresa precisa saber se um funcionário pode    *");
    printf("\n* entrar no prédio. No sábado e no domingo a empresa fecha.                    *");
    printf("\n* O Exercício: Crie um script que receba um número de 1 a 7 e exiba se é um dia*");
    printf("\n* de trabalho ou descanso (agrupando os casos).                                *");
    printf("\n********************************************************************************\n");

    int dia;

    printf("--- CONTROLE DE ACESSO DA CATRACA --- \n");
    printf("Considere: 1 = Domingo, 2 = Segunda, ..., 7 = Sábado\n");
    printf("Informe o número do dia atual: ");
    scanf("%d", &dia);

    printf("\n--- STATUS DE ACESSO ---\n");

    switch (dia) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            printf("Dia Útil. Acesso liberado para o trabalho.\n");
            break;
        case 1:
        case 7:
            printf("Fim de Semana. Prédio fechado.\n");
            break;
        default:
            printf("Número de dia inválido.\n");
            break;
    }

    return 0;
}
