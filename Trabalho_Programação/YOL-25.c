#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-25                                                              *");
    printf("\n* Uma escola deseja automatizar a verificação das notas dos alunos.            *");
    printf("\n* O sistema deve receber a média final do estudante e informar se ele foi      *");
    printf("\n* aprovado, em recuperação ou reprovado.                                       *");
    printf("\n********************************************************************************\n");

    float mediaFinal;

    printf("Digite a média final do estudante: ");
    scanf("%f", &mediaFinal);

    printf("\n--- SITUAÇÃO ACADÊMICA ---\n");

    if (mediaFinal >= 7.0) {
        printf("Média: %.1f\n", mediaFinal);
        printf("Situação: APROVADO! Parabéns!\n");
    }
    else if (mediaFinal >= 5.0) {
        printf("Média: %.1f\n", mediaFinal);
        printf("Situação: EM RECUPERAÇÃO. É preciso estudar mais para a prova final.\n");
    }
    else {
        printf("Média: %.1f\n", mediaFinal);
        printf("Situação: REPROVADO.\n");
    }

    return 0;
}
