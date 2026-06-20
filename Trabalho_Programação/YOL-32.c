#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    printf("\n********************************************************************************");
    printf("\n* Aluno: Yan Oliveira de Lima RA-0026107                                       *");
    printf("\n* Programa YOL-32                                                              *");
    printf("\n* Um professor quer demonstrar o conceito de potência ao quadrado para a turma.*");
    printf("\n* O programa deve mostrar o quadrado de cada número de 1 até 10.               *");
    printf("\n********************************************************************************\n");

    int i;

    printf("--- QUADRADO DOS NÚMEROS DE 1 A 10 ---\n");

    for (i = 1; i <= 10; i++) {
        printf("O quadrado de %d é: %d\n", i, i * i);
    }

    return 0;
}
