#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-19                                                              *");
    printf("\n* Durante uma competição escolar, três alunos obtiveram pontuações diferentes. *");
    printf("\n* O sistema precisa organizar os valores do menor para o maior para facilitar  *");
    printf("\n* a classificação.                                                             *");
    printf("\n* O programa deve receber três números e exibi-los em ordem crescente.         *");
    printf("\n********************************************************************************\n");

    float num1, num2, num3;

    printf("Digite a primeira pontuação: ");
    scanf("%f", &num1);

    printf("Digite a segunda pontuação: ");
    scanf("%f", &num2);

    printf("Digite a terceira pontuação: ");
    scanf("%f", &num3);

    printf("\n--- Classificação em Ordem Crescente ---\n");

    if (num1 <= num2 && num2 <= num3) {
        printf("%.2f -> %.2f -> %.2f\n", num1, num2, num3);
    }
    else if (num1 <= num3 && num3 <= num2) {
        printf("%.2f -> %.2f -> %.2f\n", num1, num3, num2);
    }
    else if (num2 <= num1 && num1 <= num3) {
        printf("%.2f -> %.2f -> %.2f\n", num2, num1, num3);
    }
    else if (num2 <= num3 && num3 <= num1) {
        printf("%.2f -> %.2f -> %.2f\n", num2, num3, num1);
    }
    else if (num3 <= num1 && num1 <= num2) {
        printf("%.2f -> %.2f -> %.2f\n", num3, num1, num2);
    }
    else {
        printf("%.2f -> %.2f -> %.2f\n", num3, num2, num1);
    }

    return 0;
}
